#include <stdio.h>
#include <pthread.h>
#include <unistd.h>   // for sleep()

void *printNumber(void *arg) {
    for (int i = 0; i < 5; i++) {
        printf("Thread 1: %d\n", i);
        sleep(1);
    }
    return NULL;  // same as pthread_exit(NULL);
}

void *printLetter(void *arg) {
    char ch[] = {'A', 'B', 'C', 'D', 'E'};
    for (int i = 0; i < 5; i++) {
        printf("Thread 2: %c\n", ch[i]);
        sleep(1);
    }
    return NULL;  // same as pthread_exit(NULL);
}

int main() {
    pthread_t thread1, thread2;

    // create threads
    pthread_create(&thread1, NULL, printNumber, NULL);
    pthread_create(&thread2, NULL, printLetter, NULL);

    // wait for threads to finish
    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    return 0;
}

