#include <stdio.h>
#include <fcntl.h>

int main(){
	int fd;
	fd = open("input.txt", O_RDONLY);
	char buffer[100];
	read(fd, buffer, sizeof(buffer));
	printf("%s\n", buffer);
	
	return 0;
}
