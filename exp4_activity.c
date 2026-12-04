#include <stdio.h>

int main() {
    int n, s[20], f[20];

    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d%d", &s[i], &f[i]);

    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (f[i] > f[j]) {
                int t = f[i];
                f[i] = f[j];
                f[j] = t;

                t = s[i];
                s[i] = s[j];
                s[j] = t;
            }

    printf("Selected: 1 ");

    int k = 0;

    for (int i = 1; i < n; i++)
        if (s[i] >= f[k]) {
            printf("%d ", i + 1);
            k = i;
        }
}