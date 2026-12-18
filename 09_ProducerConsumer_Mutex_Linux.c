/* Real thread synchronization with pthread mutex + condition variables. */
#include <stdio.h>
#include <pthread.h>
#define N 5
int b[N],in=0,out=0,count=0,produced=0,consumed=0;
pthread_mutex_t lock=PTHREAD_MUTEX_INITIALIZER;
pthread_cond_t notfull=PTHREAD_COND_INITIALIZER,notempty=PTHREAD_COND_INITIALIZER;
void *producer(void *x) {
    int i;
    for(i=1;i<=10;i++) {
        pthread_mutex_lock(&lock);
        while(count==N) pthread_cond_wait(&notfull,&lock);
        b[in]=i; in=(in+1)%N; count++;
        printf("Produced %d\n",i);
        pthread_cond_signal(&notempty);
        pthread_mutex_unlock(&lock);
    }
    return NULL;
}
void *consumer(void *x) {
    int i,v;
    for(i=0;i<10;i++) {
        pthread_mutex_lock(&lock);
        while(count==0) pthread_cond_wait(&notempty,&lock);
        v=b[out]; out=(out+1)%N; count--;
        printf("Consumed %d\n",v);
        pthread_cond_signal(&notfull);
        pthread_mutex_unlock(&lock);
    }
    return NULL;
}
int main() {
    pthread_t p,c;
    pthread_create(&p,NULL,producer,NULL); pthread_create(&c,NULL,consumer,NULL);
    pthread_join(p,NULL); pthread_join(c,NULL); return 0;
}
