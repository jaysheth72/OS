#include <stdio.h>
int main() {
    int n,f,i,j,page[100],frame[10],faults=0,hit,pointer=0;
    printf("Number of page references: "); scanf("%d",&n);
    printf("Enter reference string: ");
    for(i=0;i<n;i++) scanf("%d",&page[i]);
    printf("Number of frames (max 10): "); scanf("%d",&f);
    if(f<1 || f>10 || n>100) { printf("Invalid size.\n"); return 0; }
    for(i=0;i<f;i++) frame[i]=-1;
    printf("\nPage\tFrames\t\tStatus\n");

    for(i=0;i<n;i++) {
        hit=0;
        for(j=0;j<f;j++) if(frame[j]==page[i]) hit=1;
        if(!hit) { faults++; frame[pointer]=page[i]; pointer=(pointer+1)%f; }
        printf("%d\t",page[i]);
        for(j=0;j<f;j++) if(frame[j]==-1) printf("- "); else printf("%d ",frame[j]);
        printf("\t%s\n",hit?"Hit":"Fault");
    }

    printf("Total page faults = %d\n",faults);
    return 0;
}
