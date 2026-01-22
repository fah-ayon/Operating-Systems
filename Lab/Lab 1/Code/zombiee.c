#include<stdio.h>
#include<fcntl.h>
#include<sys/types.h>

int main(){
	pid_t pid;
	pid = fork();
	if (pid > 0){
		wait(); //wait until child is execute
		printf("I am parent\n");
	}
	else if (pid ==0){
		printf("I am child\n");
	}
	return 0;
}
