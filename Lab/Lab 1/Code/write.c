#include <stdio.h>
#include <fcntl.h>

int main(){
	int fd;
	fd = open("output.txt", O_WRONLY | O_CREAT | O_APPEND,0644); 
	//O_append stop to overwrite and append, 0644 is permission between user, group, and other
	char buffer[100] = "Hello world!!";
	write(fd, buffer, sizeof(buffer));
	return 0;
}


// write touch output.txt to create empty txt file from terminal

