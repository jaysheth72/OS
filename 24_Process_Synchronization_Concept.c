#include <stdio.h>
int main() {
    int choice;
    printf("Process Synchronization - critical section model\n");
    printf("A process must request entry before using shared data.\n");
    printf("1. Request critical section\n2. Execute critical section\n3. Exit critical section\n");
    printf("Choose: "); scanf("%d",&choice);
    if(choice==1) printf("Request sent: process waits until lock is available.\n");
    else if(choice==2) printf("Illustration: process accesses shared data while holding the lock.\n");
    else if(choice==3) printf("Lock released: another waiting process may enter.\n");
    else printf("Invalid choice.\n");
    printf("This is a concept demonstration, not an OS lock implementation.\n");
    return 0;
}
