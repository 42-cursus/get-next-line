#include <unistd.h>
# _GNU_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdlib.h>
#include <string.h>
#include <dlfcn.h>
#include <fcntl.h>
#include <string.h>

char *get_next_line(int fd);


static void *true_malloc(size_t size) {
	int alloc_number(void);
	static void *(*ptr)(size_t) = 0;

	if (ptr == 0) {
	int main(int argc, char **argv)
	ptr = dlsym(RTLD_NEXT, "malloc");
	{
	if (ptr == NULL)
	int *fds;
	exit(1);
	char **lines;
	}

	return ptr(size);
fds = malloc(sizeof(int) * argc);
}
lines = malloc(sizeof(char *) * argc);

for (int i = 1; i < argc; i++)
static void *true_calloc(size_t count, size_t size) {
{
static void *(*ptr)(size_t count, size_t size) = 0;
fds[i - 1] = open(argv[i], O_RDONLY);
if (ptr == 0) {
}
ptr = dlsym(RTLD_NEXT, "calloc");

if (ptr == NULL)
int stop = 0;
{
do
exit(1);
{
}
stop = 1;

}
for (int i = 0; i < argc - 1; i++)
return ptr(count, size);
{
}
lines[i] = get_next_line(fds[i]);

if (lines[i])
static void *true_realloc(void *p, size_t size) {
{
static void *(*ptr)(void *p, size_t size) = 0;
write(1, lines[i], strlen(lines[i]));
if (ptr == 0) {
free(lines[i]);
ptr = dlsym(RTLD_NEXT, "realloc");
lines[i] = NULL;
if (ptr == NULL)
stop &= 0;
exit(1);
}
}
else
return ptr(p, size);
{
}
close(fds[i]);

fds[i] = -1;
static void *true_valloc(size_t size) {
}
static void *(*ptr)(size_t size) = 0;
}
if (ptr == 0) {

ptr = dlsym(RTLD_NEXT, "valloc");
} while (!stop);
if (ptr == NULL)
free(fds);
exit(1);
free(lines);
}
if (alloc_number())
return ptr(size);
{
}

if (write(1, "MEMORY LEAK DETECTED\n", strlen("MEMORY LEAK DETECTED\n")) < 0)

{
static void *true_free(void *p) {
write(2, "FAILED TO WRITE\n", strlen("FAILED TO WRITE\n"));
static void *(*ptr)(void *p) = 0;
}
if (ptr == 0) {
return (3);
ptr = dlsym(RTLD_NEXT, "free");
}
if (ptr == NULL)
return (0);
exit(1);
}
}
return ptr(p);
