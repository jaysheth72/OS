/* Five mutex-protected forks; odd philosophers pick right fork first
   to avoid circular wait/deadlock. */
#include <stdio.h>
#include <pthread.h>
#define N 5
pthread_mutex_t forklock[N];
void *philosopher(void *arg) {
    int p=*(int *)arg,first=p,second=(p+1)%N;
    if(p%2) { first=(p+1)%N; second=p; }
    pthread_mutex_lock(&forklock[first]);
    pthread_mutex_lock(&forklock[second]);
    printf("Philosopher %d is eating\n",p);
    pthread_mutex_unlock(&forklock[second]);
    pthread_mutex_unlock(&forklock[first]);
    return NULL;
}
int main() {
    pthread_t t[N]; int id[N],i;
    for(i=0;i<N;i++) { pthread_mutex_init(&forklock[i],NULL); id[i]=i; }
    for(i=0;i<N;i++) pthread_create(&t[i],NULL,philosopher,&id[i]);
    for(i=0;i<N;i++) pthread_join(t[i],NULL);
    for(i=0;i<N;i++) pthread_mutex_destroy(&forklock[i]);
    return 0;
}
