#include <stdio.h>
#define SIZE 5
int main() {
    int buffer[SIZE],in=0,out=0,count=0,choice,item;
    printf("Sequential Producer-Consumer simulation\n");
    printf("This illustrates empty/full checks; it is not a real semaphore.\n");
    do {
        printf("\n1 Produce  2 Consume  0 Exit: "); scanf("%d",&choice);
        if(choice==1) {
            if(count==SIZE) printf("Buffer full: producer waits.\n");
            else {
                printf("Item to produce: "); scanf("%d",&item);
                buffer[in]=item; in=(in+1)%SIZE; count++;
                printf("Produced %d (items=%d)\n",item,count);
            }
        } else if(choice==2) {
            if(count==0) printf("Buffer empty: consumer waits.\n");
            else {
                item=buffer[out]; out=(out+1)%SIZE; count--;
                printf("Consumed %d (items=%d)\n",item,count);
            }
        }
    } while(choice!=0);
    return 0;
}
