/* POSIX semaphore as a binary lock: simple, exclusive reader/writer access. */
#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
sem_t rw;
int data=0;
void *reader(void *x) {
    sem_wait(&rw); printf("Reader reads %d\n",data); sem_post(&rw); return NULL;
}
void *writer(void *x) {
    sem_wait(&rw); data++; printf("Writer writes %d\n",data); sem_post(&rw); return NULL;
}
int main() {
    pthread_t r,w; sem_init(&rw,0,1);
    pthread_create(&r,NULL,reader,NULL); pthread_create(&w,NULL,writer,NULL);
    pthread_join(r,NULL); pthread_join(w,NULL); sem_destroy(&rw); return 0;
}
