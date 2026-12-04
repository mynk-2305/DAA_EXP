#include <stdio.h>

void merge(int a[], int l, int m, int r) {
    int b[100], i = l, j = m + 1, k = l;

    while (i <= m && j <= r)
        b[k++] = a[i] < a[j] ? a[i++] : a[j++];

    while (i <= m)
        b[k++] = a[i++];

    while (j <= r)
        b[k++] = a[j++];

    for (i = l; i <= r; i++)
        a[i] = b[i];
}

void ms(int a[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        ms(a, l, m);
        ms(a, m + 1, r);
        merge(a, l, m, r);
    }
}

void qs(int a[], int l, int r) {
    if (l < r) {
        int p = a[r], i = l - 1, t;

        for (int j = l; j < r; j++)
            if (a[j] <= p) {
                t = a[++i];
                a[i] = a[j];
                a[j] = t;
            }

        t = a[i + 1];
        a[i + 1] = a[r];
        a[r] = t;

        qs(a, l, i);
        qs(a, i + 2, r);
    }
}

int main() {
    int n, a[100], b[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        b[i] = a[i];
    }

    ms(a, 0, n - 1);
    qs(b, 0, n - 1);

    printf("Merge: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nQuick: ");
    for (int i = 0; i < n; i++)
        printf("%d ", b[i]);
}