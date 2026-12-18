#include <stdio.h>
#define MAX 50
int main() {
    int n,i,time=0,completed=0,idx,pr[MAX];
    int at[MAX],bt[MAX],ct[MAX],tat[MAX],wt[MAX],done[MAX]={0};
    printf("Number of processes: "); scanf("%d",&n);
    for(i=0;i<n;i++) {
        printf("P%d AT BT Priority (smaller number = higher priority): ",i+1);
        scanf("%d%d%d",&at[i],&bt[i],&pr[i]);
    }
    printf("\nPID\tAT\tBT\tPR\tCT\tTAT\tWT\n");
    while(completed<n) {
        idx=-1;
        for(i=0;i<n;i++)
            if(!done[i] && at[i]<=time &&
               (idx==-1 || pr[i]<pr[idx] || (pr[i]==pr[idx] && at[i]<at[idx])))
                idx=i;
        if(idx==-1) { time++; continue; }
        time+=bt[idx]; ct[idx]=time;
        tat[idx]=ct[idx]-at[idx]; wt[idx]=tat[idx]-bt[idx];
        done[idx]=1; completed++;
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n",idx+1,at[idx],bt[idx],pr[idx],ct[idx],tat[idx],wt[idx]);
    }
    return 0;
}
