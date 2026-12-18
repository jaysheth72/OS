#include <stdio.h>
#include <stdlib.h>
#define MAX 100
int main() 
{
    int n,i,j,head,current,total=0,best,dist,bd,req[MAX],used[MAX]={0};

    printf("Number of disk requests: "); 
    scanf("%d",&n);
    printf("Initial head position: "); 
    scanf("%d",&head);

    for(i=0;i<n;i++) 
    { printf("Request %d: ",i+1); scanf("%d",&req[i]); }

    current=head; 
    printf("\nSSTF head movement:\n");

    for(j=0;j<n;j++) 
    {
        best=-1; 
        bd=32767;
        for(i=0;i<n;i++) 
        if(!used[i]) 
        {
            dist=abs(current-req[i]);
            if(dist<bd) 
            { bd=dist; best=i; }
        }
        used[best]=1;
        printf("%d -> %d = %d\n",current,req[best],bd);
        total+=bd; 
        current=req[best];
    }
    printf("Total head movement = %d cylinders\n",total);
    return 0;
}