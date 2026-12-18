#include <stdio.h>
#define MAX 50
int main() {
    int n,i,q,time=0,remaining[MAX],ct[MAX],at[MAX],bt[MAX],tat[MAX],wt[MAX];
    int left,idx,progress;
    printf("Number of processes: "); scanf("%d",&n);
    for(i=0;i<n;i++) {
        printf("P%d Arrival Time and Burst Time: ",i+1);
        scanf("%d%d",&at[i],&bt[i]); remaining[i]=bt[i]; ct[i]=0;
    }
    printf("Time quantum: "); scanf("%d",&q);
    if(q<=0) { printf("Quantum must be positive.\n"); return 0; }
    left=n;
    while(left>0) {
        progress=0;
        for(i=0;i<n;i++) if(remaining[i]>0 && at[i]<=time) {
            progress=1;
            if(remaining[i]>q) { time+=q; remaining[i]-=q; }
            else { time+=remaining[i]; remaining[i]=0; ct[i]=time; left--; }
        }
        if(!progress) time++;
    }
    printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");
    for(i=0;i<n;i++) {
        tat[i]=ct[i]-at[i]; wt[i]=tat[i]-bt[i];
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",i+1,at[i],bt[i],ct[i],tat[i],wt[i]);
    }
    return 0;
}
