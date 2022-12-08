/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/08 14:58:56 by croy              #+#    #+#             */
/*   Updated: 2022/12/08 16:29:13 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

#define BUFFER_SIZE 10
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

/*
Repeated calls to gnl should read the text file pointed by fd, one line at a time

compiled with cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 <files>.c
*/

/**
 * @brief Get the next line object and return it
 *
 * @param fd file descriptor
 * @return char* line read or NULL if nothing to read or an error occurs
 * (includes the '\n' except if EOS does not end with a '\n')
 */
char *get_next_line(int fd)
{
	static char	*stash;
	char		*buffer;
	char		*result;
	int			i;

	if (!fd)
		return (NULL);
	// calloc
	buffer = malloc(sizeof(char) * BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);

	// add buffer to stash until stash has a '\n'
	reat = 1;
	while (reat != 0)
	{
		reat = read(fd, buffer, BUFFER_SIZE)
		if (buffer does not contain '\n')
			stash += buffer;
		else
		{
			while (stash && stash != '\n')
			{
				result[i] = stash[i++];
				stash += 1;
			}
		}
	}
	// in this case clear stash until '\n' and and return line

	printf("stash='%s'\tbuffer='%s'", stash, buffer);
	return ("lol");
}

int main(void)
{
	int fd = open("hello.txt", O_RDONLY);

	get_next_line(fd);
	return (0);
}
