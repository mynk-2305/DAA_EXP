#include <stdio.h>

int n,C,w[20],p[20];
int back=0,bound=0;

void BT(int i,int wt,int profit) {
    if(wt>C) return;
    if(profit>back) back=profit;
    if(i==n) return;

    BT(i+1,wt+w[i],profit+p[i]);
    BT(i+1,wt,profit);
}

void BB(int i,int wt,int profit) {
    if(wt>C) return;
    if(profit>bound) bound=profit;
    if(i==n) return;

    int upper=profit;
    for(int j=i;j<n;j++)
        upper+=p[j];

    if(upper<=bound) return;

    BB(i+1,wt+w[i],profit+p[i]);
    BB(i+1,wt,profit);
}

int main() {
    scanf("%d%d",&n,&C);

    for(int i=0;i<n;i++)
        scanf("%d%d",&w[i],&p[i]);

    BT(0,0,0);
    BB(0,0,0);

    printf("Backtracking = %d\n",back);
    printf("Branch-and-Bound = %d\n",bound);

    return 0;
}