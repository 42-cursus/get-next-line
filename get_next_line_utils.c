/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/12 13:32:09 by croy              #+#    #+#             */
/*   Updated: 2022/12/13 20:41:46 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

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
	dst = malloc(sizeof(char) * (ft_strlen(stash) + ft_strlen(buffer) + 1));
	if (!dst)
		return (NULL);
	while (stash[i])
		dst[j++] = stash[i++];
	i = 0;
	while (buffer[i])
		dst[j++] = buffer[i++];
	dst[j] = '\0';
	return (dst);
}

/**
 * @brief Write zeroes '\0' to a byte string
 * @param s string to allocate to
 * @param n size in bytes to allocate
 */
void	ft_bzero(void *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((unsigned char *)s)[i] = '\0';
		i++;
	}
}

/**
 * @brief allocates memory and assign at 0
 *
 * @param count number of objects of byte size
 * @param size byte size of each object
 * @return void* pointer to the allocated memory
 */
void	*ft_calloc(size_t count, size_t size)
{
	char	*dest;

	if (size > 0 && count > SIZE_MAX / size)
		return (NULL);
	dest = malloc(count * size);
	if (!dest)
		return (NULL);
	ft_bzero(dest, count * size);
	return (dest);
}





/**
 * @brief allocates memory area and zeroes it
 *
 * @param count number of objects of byte 'size'
 * @param size byte size of each object
 * @return void* pointer to the allocated memory
 */
// void	*ft_calloc(size_t count, size_t size)
// {
// 	char	*dst;
// 	size_t	i;

// 	i = 0;
// 	if (size > 0 && count > SIZE_MAX / size)
// 		return (NULL);
// 	dst = malloc(count * size);
// 	if (!dst)
// 		return (NULL);
// 	while (i < count * size)
// 	{
// 		dst[i] = '\0';
// 		i++;
// 	}
// 	return (dst);
// }
