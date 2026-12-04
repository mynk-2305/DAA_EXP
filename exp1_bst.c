#include <stdio.h>
#include <stdlib.h>

typedef struct N {
    int d;
    struct N *l, *r;
} N;

N* ins(N *t, int x) {
    if (!t) {
        t = malloc(sizeof(N));
        t->d = x;
        t->l = t->r = 0;
    } else if (x < t->d)
        t->l = ins(t->l, x);
    else if (x > t->d)
        t->r = ins(t->r, x);
    return t;
}

N* searchR(N *t, int x) {
    return !t || t->d == x ? t :
           x < t->d ? searchR(t->l, x) : searchR(t->r, x);
}

N* searchI(N *t, int x) {
    while (t && t->d != x)
        t = x < t->d ? t->l : t->r;
    return t;
}

int main() {
    N *t = 0;
    int n, x, k;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter values: ");
    while (n--) {
        scanf("%d", &x);
        t = ins(t, x);
    }

    printf("Search key: ");
    scanf("%d", &k);

    printf("Iterative: %s\nRecursive: %s\n",
           searchI(t, k) ? "Found" : "Not Found",
           searchR(t, k) ? "Found" : "Not Found");
}