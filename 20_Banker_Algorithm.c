#include <stdio.h>
#define P 10
#define R 10

int main() 
{
    int n,m,i,j,alloc[P][R],max[P][R],need[P][R],avail[R];
    int finish[P]={0},safe[P],count=0,found;

    printf("Processes and resource types: "); 
    scanf("%d%d",&n,&m);

    printf("Enter Allocation matrix:\n");
    for(i=0;i<n;i++) for(j=0;j<m;j++) 
        scanf("%d",&alloc[i][j]);

    printf("Enter Maximum matrix:\n");
    for(i=0;i<n;i++) 
        for(j=0;j<m;j++) 
            scanf("%d",&max[i][j]);

    printf("Enter Available vector:\n");
    for(j=0;j<m;j++) 
        scanf("%d",&avail[j]);
    for(i=0;i<n;i++) 
        for(j=0;j<m;j++) 
            need[i][j]=max[i][j]-alloc[i][j];

    while(count<n) 
    {
        found=0;
        for(i=0;i<n;i++) if(!finish[i]) {
            for(j=0;j<m;j++) if(need[i][j]>avail[j]) break;
            if(j==m) {
                for(j=0;j<m;j++) avail[j]+=alloc[i][j];
                safe[count++]=i; finish[i]=1; found=1;
            }
        }
        if(!found) break;
    }
    if(count==n) 
    {
        printf("System is in SAFE state.\nSafe sequence: ");
        for(i=0;i<n;i++)
            printf("P%d%s",safe[i],i==n-1?"\n":" -> ");
    } 
    else 
        printf("System is NOT in a safe state.\n");
    return 0;
}