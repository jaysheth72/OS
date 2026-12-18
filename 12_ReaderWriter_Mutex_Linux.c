/* Mutex-protected readers-writers example; one thread accesses at a time. */
#include <stdio.h>
#include <pthread.h>
pthread_mutex_t lock=PTHREAD_MUTEX_INITIALIZER;
int shared_data=0;
void *reader(void *arg) {
    int id=*(int *)arg;
    pthread_mutex_lock(&lock);
    printf("Reader %d reads %d\n",id,shared_data);
    pthread_mutex_unlock(&lock); return NULL;
}
void *writer(void *arg) {
    int id=*(int *)arg;
    pthread_mutex_lock(&lock);
    shared_data++; printf("Writer %d updates value to %d\n",id,shared_data);
    pthread_mutex_unlock(&lock); return NULL;
}
int main() {
    pthread_t r,w; int a=1,b=1;
    pthread_create(&r,NULL,reader,&a); pthread_create(&w,NULL,writer,&b);
    pthread_join(r,NULL); pthread_join(w,NULL); return 0;
}
