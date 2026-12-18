#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#define N 5
int b[N],in=0,out=0;
sem_t empty,full;
pthread_mutex_t mutex=PTHREAD_MUTEX_INITIALIZER;
void *producer(void *x) {
    int i;
    for(i=1;i<=10;i++) {
        sem_wait(&empty); pthread_mutex_lock(&mutex);
        b[in]=i; in=(in+1)%N; printf("Produced %d\n",i);
        pthread_mutex_unlock(&mutex); sem_post(&full);
    } return NULL;
}
void *consumer(void *x) {
    int i,v;
    for(i=0;i<10;i++) {
        sem_wait(&full); pthread_mutex_lock(&mutex);
        v=b[out]; out=(out+1)%N; printf("Consumed %d\n",v);
        pthread_mutex_unlock(&mutex); sem_post(&empty);
    } return NULL;
}
int main() {
    pthread_t p,c; sem_init(&empty,0,N); sem_init(&full,0,0);
    pthread_create(&p,NULL,producer,NULL); pthread_create(&c,NULL,consumer,NULL);
    pthread_join(p,NULL); pthread_join(c,NULL);
    sem_destroy(&empty); sem_destroy(&full); return 0;
}
