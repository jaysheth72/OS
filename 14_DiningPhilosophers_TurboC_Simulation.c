#include <stdio.h>
#define N 5
int main() {
    int fork[N]={0},p,left,right,i,choice;
    printf("Dining Philosophers sequential simulation\n");
    printf("Fork value 0=free, 1=in use. This is not real concurrency.\n");
    do {
        printf("\nChoose philosopher (0-4), or 9 to exit: "); scanf("%d",&p);
        if(p==9) break;
        if(p<0 || p>=N) { printf("Invalid philosopher.\n"); continue; }
        left=p; right=(p+1)%N;
        if(!fork[left] && !fork[right]) {
            fork[left]=fork[right]=1;
            printf("Philosopher %d eats using forks %d and %d.\n",p,left,right);
            fork[left]=fork[right]=0;
            printf("Philosopher %d puts down both forks.\n",p);
        } else printf("Fork unavailable: philosopher %d waits.\n",p);
    } while(1);
    return 0;
}
