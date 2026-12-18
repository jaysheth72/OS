/* Demonstrates the correct protected increment using a mutex.
   Remove the lock/unlock calls to experiment with an unprotected race. */
#include <stdio.h>
#include <pthread.h>
#define LOOPS 100000
long counter=0;
pthread_mutex_t lock=PTHREAD_MUTEX_INITIALIZER;
void *increment(void *x) {
    int i;
    for(i=0;i<LOOPS;i++) {
        pthread_mutex_lock(&lock);
        counter++;
        pthread_mutex_unlock(&lock);
    }
    return NULL;
}
int main() {
    pthread_t a,b;
    pthread_create(&a,NULL,increment,NULL);
    pthread_create(&b,NULL,increment,NULL);
    pthread_join(a,NULL); pthread_join(b,NULL);
    printf("Expected = %d, Actual = %ld\n",2*LOOPS,counter);
    return 0;
}
