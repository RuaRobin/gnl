#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int fd;
	char *buffer;

	fd = open("testcase", O_RDWR | O_CREAT, 0644);
	while ((buffer = get_next_line(fd)) != NULL)
	{
		printf("%s", buffer);
		if (buffer)
			free(buffer);
	}
	free(buffer);
}