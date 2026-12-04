#include <stdio.h>
#include <string.h>

#define D 256
#define Q 101

int main() {
    char t[100],p[50];
    int h=1,ph=0,th=0,found=0;

    scanf("%s%s",t,p);

    int n=strlen(t),m=strlen(p);

    if(m>n) {
        printf("Not found\n");
        return 0;
    }

    for(int i=0;i<m-1;i++)
        h=(h*D)%Q;

    for(int i=0;i<m;i++) {
        ph=(D*ph+p[i])%Q;
        th=(D*th+t[i])%Q;
    }

    for(int i=0;i<=n-m;i++) {
        if(ph==th && strncmp(t+i,p,m)==0) {
            printf("Pattern at index %d\n",i);
            found=1;
        }

        if(i<n-m) {
            th=(D*(th-t[i]*h)+t[i+m])%Q;
            if(th<0) th+=Q;
        }
    }

    if(!found)
        printf("Not found\n");

    return 0;
}
