#include <stdio.h>
int main() {
    int n,f,i,j,k,page[100],frame[10],faults=0,hit,pos,farthest;
    printf("Number of page references: "); scanf("%d",&n);
    printf("Enter reference string: ");
    for(i=0;i<n;i++) scanf("%d",&page[i]);
    printf("Number of frames (max 10): "); scanf("%d",&f);
    if(f<1 || f>10 || n>100) { printf("Invalid size.\n"); return 0; }
    for(i=0;i<f;i++) frame[i]=-1;
    printf("\nPage\tFrames\t\tStatus\n");

    for(i=0;i<n;i++) {
        hit=-1;
        for(j=0;j<f;j++) if(frame[j]==page[i]) hit=j;
        if(hit==-1) {
            faults++; pos=-1;
            for(j=0;j<f;j++) if(frame[j]==-1) { pos=j; break; }
            if(pos==-1) {
                farthest=-1; pos=0;
                for(j=0;j<f;j++) {
                    for(k=i+1;k<n && page[k]!=frame[j];k++);
                    if(k==n) { pos=j; farthest=n+1; break; }
                    if(k>farthest) { farthest=k; pos=j; }
                }
            }
            frame[pos]=page[i];
        }
        printf("%d\t",page[i]);
        for(j=0;j<f;j++) if(frame[j]==-1) printf("- "); else printf("%d ",frame[j]);
        printf("\t%s\n",hit==-1?"Fault":"Hit");
    }

    printf("Total page faults = %d\n",faults);
    return 0;
}
