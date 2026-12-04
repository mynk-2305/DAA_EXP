#include <stdio.h>
#include <string.h>

int naive(char *t,char *p) {
    int n=strlen(t),m=strlen(p),c=0;

    for(int i=0;i<=n-m;i++)
        if(strncmp(t+i,p,m)==0)
            c++;

    return c;
}

int rk(char *t,char *p) {
    int n=strlen(t),m=strlen(p),h=1,a=0,b=0,c=0;

    if(m>n) return 0;

    for(int i=0;i<m-1;i++)
        h=(h*256)%101;

    for(int i=0;i<m;i++) {
        a=(256*a+p[i])%101;
        b=(256*b+t[i])%101;
    }

    for(int i=0;i<=n-m;i++) {
        if(a==b && strncmp(t+i,p,m)==0)
            c++;

        if(i<n-m) {
            b=(256*(b-t[i]*h)+t[i+m])%101;
            if(b<0) b+=101;
        }
    }

    return c;
}

int kmp(char *t,char *p) {
    int n=strlen(t),m=strlen(p),l[50]={0};
    int i=1,j=0,c=0;

    while(i<m) {
        if(p[i]==p[j])
            l[i++]=++j;
        else if(j)
            j=l[j-1];
        else
            l[i++]=0;
    }

    i=j=0;

    while(i<n) {
        if(t[i]==p[j]) {
            i++;
            j++;
        }

        if(j==m) {
            c++;
            j=l[j-1];
        } else if(i<n && t[i]!=p[j]) {
            if(j)
                j=l[j-1];
            else
                i++;
        }
    }

    return c;
}

int main() {
    char t[200],p[50];

    scanf("%s%s",t,p);

    printf("Naive matches = %d\n",naive(t,p));
    printf("Rabin-Karp matches = %d\n",rk(t,p));
    printf("KMP matches = %d\n",kmp(t,p));

    return 0;
}