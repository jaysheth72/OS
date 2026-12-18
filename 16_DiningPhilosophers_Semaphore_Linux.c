/* Semaphore solution: room semaphore allows at most N-1 philosophers
   to try to pick forks, preventing deadlock. */
#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#define N 5
sem_t forks[N],room;
void *philosopher(void *arg) {
    int p=*(int *)arg;
    sem_wait(&room);
    sem_wait(&forks[p]); sem_wait(&forks[(p+1)%N]);
    printf("Philosopher %d is eating\n",p);
    sem_post(&forks[(p+1)%N]); sem_post(&forks[p]);
    sem_post(&room); return NULL;
}
int main() {
    pthread_t t[N]; int id[N],i;
    sem_init(&room,0,N-1);
    for(i=0;i<N;i++) { sem_init(&forks[i],0,1); id[i]=i; }
    for(i=0;i<N;i++) pthread_create(&t[i],NULL,philosopher,&id[i]);
    for(i=0;i<N;i++) pthread_join(t[i],NULL);
    for(i=0;i<N;i++) sem_destroy(&forks[i]);
    sem_destroy(&room); return 0;
}
