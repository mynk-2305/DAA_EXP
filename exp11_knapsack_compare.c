#include <stdio.h>

int n,W,w[20],v[20];
int btBest=0,bbBest=0;

void bt(int i,int wt,int val) {
    if(wt>W) return;
    if(val>btBest) btBest=val;
    if(i==n) return;

    bt(i+1,wt+w[i],val+v[i]);
    bt(i+1,wt,val);
}

void bb(int i,int wt,int val) {
    if(wt>W) return;
    if(val>bbBest) bbBest=val;
    if(i==n) return;

    int bound=val;
    for(int j=i;j<n;j++)
        bound+=v[j];

    if(bound<=bbBest) return;

    bb(i+1,wt+w[i],val+v[i]);
    bb(i+1,wt,val);
}

int main() {
    scanf("%d%d",&n,&W);

    for(int i=0;i<n;i++)
        scanf("%d%d",&w[i],&v[i]);

    bt(0,0,0);
    bb(0,0,0);

    printf("Backtracking optimum = %d\n",btBest);
    printf("Branch-and-Bound optimum = %d\n",bbBest);

    return 0;
}