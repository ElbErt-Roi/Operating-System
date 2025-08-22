#include<stdio.h>
#include<conio.h>
#include<pthread.h>
#include<dos.h>
#include <unistd.h>
void *printNumber(void *arg){
	int i;
	for(i=0;i<5;i++){
		printf("Thread 1: %d\n",i);
		sleep(1);
	}
	pthread_exit(NULL);
}

void *printLetter(void *arg){
	char ch[]={'A','B','C','D','E'};
	int i;
	for(i=0;i<5;i++){
		printf("Thread 2: %c\n",ch[i]);
		sleep(1);
	}
	pthread_exit(NULL);
}

int main(){
	pthread_t thread1, thread2;
	
	pthread_create(&thread1, NULL, printNumber, NULL);
	pthread_create(&thread2, NULL, printLetter, NULL);
	
	pthread_join(thread1,NULL);
	pthread_join(thread2,NULL);
	return 0;
}
