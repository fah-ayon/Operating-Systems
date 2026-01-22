#include<stdio.h>
#include<fcntl.h>
#include<sys/types.h>

int main(){
	execl("./program2,"program2", "a", "b", NULL);
	//execl(file path, program name, command line, arguement, NULL)
	return 0;
}
