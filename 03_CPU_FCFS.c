#include <stdio.h>
#define MAX 50
int main() 
{
    int n,i,j,temp;
    int p[MAX],at[MAX],bt[MAX],ct[MAX],tat[MAX],wt[MAX];
    int done[MAX],time=0;

    printf("Number of processes: "); scanf("%d",&n);
    for(i=0;i<n;i++) 
    {
        p[i]=i+1;
        printf("P%d Arrival Time and Burst Time: ",p[i]);
        scanf("%d%d",&at[i],&bt[i]);
    }

    /* Sort by arrival time; process number breaks ties. */
    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(at[i]>at[j]) 
            {
                temp=at[i];at[i]=at[j];at[j]=temp;
                temp=bt[i];bt[i]=bt[j];bt[j]=temp;
                temp=p[i];p[i]=p[j];p[j]=temp;
            }
        }
    }
    
    printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");
    for(i=0;i<n;i++) 
    {
        if(time<at[i]) 
            time=at[i];
        time+=bt[i]; ct[i]=time;
        tat[i]=ct[i]-at[i]; wt[i]=tat[i]-bt[i];
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",p[i],at[i],bt[i],ct[i],tat[i],wt[i]);
    }
    return 0;
}
