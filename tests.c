#include "get_next_line.h"
#include <stdio.h>
#include <fcntl.h>

int main(void)
{
	int fd = open("empty.txt", O_RDONLY);

	//char *dst = gnl_str_join("lol", " loli");
	printf("\n1: '%s'", get_next_line(fd));
	printf("\n2: '%s'", get_next_line(fd));
	return (0);
}

//int main(void)
//{
//	int fd = open("text", O_RDONLY);
//	char *str;

//	str = get_next_line(0);
//	while (str)
//	{
//		printf("%s", str);
//		free(str);
//		str = get_next_line(0);
//	}
//}
