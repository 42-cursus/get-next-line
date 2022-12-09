/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/08 14:58:56 by croy              #+#    #+#             */
/*   Updated: 2022/12/09 18:02:43 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

/*
Repeated calls to gnl should read the text file pointed by fd, one line at a time

compiled with cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 <files>.c
*/

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

///**
// * @brief allocates memory area and zeroes it
// *
// * @param count number of objects of byte 'size'
// * @param size byte size of each object
// * @return void* pointer to the allocated memory
// */
//void	*ft_calloc(size_t count, size_t size)
//{
//	char	*dst;
//	size_t	i;

//	i = 0;
//	if (size > 0 && count > SIZE_MAX / size)
//		return (NULL);
//	dst = malloc(count * size);
//	if (!dst)
//		return (NULL);
//	while (i < count * size)
//	{
//		dst[i] = '\0';
//		i++;
//	}
//	return (dst);
//}

char	*ft_strrchr(const char *s, int c)
{
	int	str_len;

	str_len = ft_strlen(s);
	while (str_len >= 0)
	{
		if (s[str_len] == (char)c)
			return (&((char *)s)[str_len]);
		str_len--;
	}
	if (!(char)c)
		return (&((char *)s)[str_len]);
	return (NULL);
}

char	*gnl_str_join(char *stash, char *buffer)
{
	char	*dst;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	//printf("\nbuffer='%s'", buffer);
	//printf("\nstash='%s'\n", stash);
	if (!stash || !buffer)
		return (NULL);
	dst = malloc(sizeof(char) * (ft_strlen(stash) + ft_strlen(buffer) + 1));
	if (!dst)
		return (NULL);
	while (stash[i])
		dst[j++] = stash[i++];
	i = 0;
	while (buffer[i])
		dst[j++] = buffer[i++];
	dst[j] = '\0';
	//printf("\njoin dst='%s'", dst);
	return (dst);
}

char	*morgan_free_stash(char *stash, char *buffer)
{
	char	*dst;

	dst = gnl_str_join(stash, buffer);
	//printf("\nmorgan: dst='%s'", dst);
	free(stash);
	return (dst);
}

char	*zboubi(int fd, char *stash)
{
	char	*buffer;
	int		can_read_lamar;

	//printf("\n\nEntered zboubi");
	if (!stash)
	{
		stash = malloc(1);
		stash[0] = 0;
	}
	buffer = malloc(sizeof(char) * BUFFER_SIZE + 1);
	can_read_lamar = 1;
	if (!buffer)
		return (NULL);
	//printf("\nzboubi: no error in buffer");
	while (can_read_lamar)
	{
		//printf("\nEntered the can read lamar");
		can_read_lamar = read(fd, buffer, BUFFER_SIZE);
		//printf("\nzboubi: buffer='%s'", buffer);
		if (can_read_lamar == -1)
			return (free(buffer), NULL);
		//printf("\nNo error in can read lamar");
		buffer[can_read_lamar] = '\0';
		stash = morgan_free_stash(stash, buffer);
		if (ft_strrchr(stash, '\n'))
			break ;
	}
	return (free(buffer), stash);
}

char	*fill_line(char *stash)
{
	char	*line;
	size_t	i;

	i = 0;
	//printf("\n\nEntered the fill line");
	while (stash[i] != '\n')
		i++;
	if (stash[i] == '\n')
		i++;
	//printf("\nFound a n");
	line = malloc(sizeof(char) * (i + 1));
	if (!line)
		return (NULL);
	i = 0;
	while (stash[i] != '\n')
	{
		line[i] = stash[i];
		i++;
	}
	if (stash[i] == '\n')
		line[i] = '\n';
	line[i] = '\0';
	return (line);
}

char	*clean_stash(char *stash)
{
	size_t	i;
	size_t	j;
	char	*temp;

	i = 0;
	j = 0;
	while (stash[i] != '\n' && stash[i])
		i++;
	if (!stash[i])
		return (NULL);
	temp = malloc(sizeof(char) * (ft_strlen(stash) - i + 1));
	if (!temp)
		return (NULL);
	i++;
	//printf("\nstash iluxe[%zu]='%c'\n", i, stash[i]);
	//printf("\nstash iluxe='%s'\n", stash);
	while (stash[i + j])
	{
		temp[j] = stash[i + j];
		//printf("\nstash[%zu]='%c'\n", i, stash[i]);
		j++;
	}
	temp[i] = '\0';
	return (free(stash), temp);
}

/**
 * @brief Get the next line object and return it
 *
 * @param fd file descriptor
 * @return char* line read or NULL if nothing to read or an error occurs
 * (includes the '\n' except if EOS does not end with a '\n')
 */
char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (!fd || BUFFER_SIZE < 0 || read(1, 0, 0) < 0)
		return (NULL);
	//printf("\nNo error in fd, buffersize or read");
	stash = zboubi(fd, stash);
	//printf("\nstash='%s'\n", stash);
	line = fill_line(stash);
	stash = clean_stash(stash);
	//printf("\nstash post cc='%s'\n", stash);
	//printf("\nline='%s'", line);

	return("line");
}

//int main(void)
//{
//	int fd = open("hell.txt", O_RDONLY);

//	//char *dst = gnl_str_join("lol", " loli");
//	//printf("\ndst = %s", dst);
//	get_next_line(fd);
//	printf("\n\n\nHEYA MATE\n\n");
//	get_next_line(fd);
//	return (0);
//}
