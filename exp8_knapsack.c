#include <stdio.h>

int max(int a,int b) {
    return a>b?a:b;
}

int main() {
    int n,W,w[20],v[20],dp[21][101]={0};

    scanf("%d%d",&n,&W);

    for(int i=0;i<n;i++)
        scanf("%d%d",&w[i],&v[i]);

    for(int i=0;i<n-1;i++)
        for(int j=i+1;j<n;j++)
            if((float)v[i]/w[i] < (float)v[j]/w[j]) {
                int t=w[i]; w[i]=w[j]; w[j]=t;
                t=v[i]; v[i]=v[j]; v[j]=t;
            }

    int cap=W,g=0;

    for(int i=0;i<n;i++)
        if(w[i]<=cap) {
            cap-=w[i];
            g+=v[i];
        }

    for(int i=1;i<=n;i++)
        for(int j=0;j<=W;j++)
            dp[i][j]=(w[i-1]<=j)
                ? max(dp[i-1][j],
                      v[i-1]+dp[i-1][j-w[i-1]])
                : dp[i-1][j];

    printf("Greedy value = %d\n",g);
    printf("DP optimal value = %d\n",dp[n][W]);

    return 0;
}