#include <stdio.h>
#include <stdlib.h>
#define MAX 100
int main() 
{
    int n,i,head,current,total=0,req[MAX];

    printf("Number of disk requests: "); 
    scanf("%d",&n);
    printf("Initial head position: "); 
    scanf("%d",&head);

    for(i=0;i<n;i++) 
    { printf("Request %d: ",i+1); scanf("%d",&req[i]); }

    current=head; 
    printf("\nHead movement:\n");
    for(i=0;i<n;i++) 
    {
        printf("%d -> %d = %d\n",current,req[i],abs(current-req[i]));
        total+=abs(current-req[i]);
        current=req[i];
    }
    printf("Total head movement = %d cylinders\n",total);
    return 0;
}
