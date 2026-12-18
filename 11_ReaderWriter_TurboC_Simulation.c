#include <stdio.h>
int main() {
    int readers=0,writer=0,choice;
    printf("Sequential Reader-Writer synchronization simulation\n");
    printf("This models the rules; it is not a real mutex/semaphore.\n");
    do {
        printf("\n1 Start reader  2 Stop reader  3 Start writer  4 Stop writer  0 Exit: ");
        scanf("%d",&choice);
        if(choice==1) {
            if(writer) printf("Writer active: reader must wait.\n");
            else { readers++; printf("Reader entered. Active readers=%d\n",readers); }
        } else if(choice==2) {
            if(readers>0) readers--;
            printf("Reader left. Active readers=%d\n",readers);
        } else if(choice==3) {
            if(writer || readers>0) printf("Resource busy: writer must wait.\n");
            else { writer=1; printf("Writer entered.\n"); }
        } else if(choice==4) { writer=0; printf("Writer left.\n"); }
    } while(choice!=0);
    return 0;
}
