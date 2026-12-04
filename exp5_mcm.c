#include <stdio.h>
#include <limits.h>

int main() {
    int n, p[20], m[20][20] = {0};

    printf("Matrices: ");
    scanf("%d", &n);

    printf("Enter %d dimensions: ", n + 1);

    for (int i = 0; i <= n; i++)
        scanf("%d", &p[i]);

    for (int L = 2; L <= n; L++)
        for (int i = 1; i <= n - L + 1; i++) {
            int j = i + L - 1;
            m[i][j] = INT_MAX;

            for (int k = i; k < j; k++) {
                int q = m[i][k] + m[k + 1][j]
                        + p[i - 1] * p[k] * p[j];

                if (q < m[i][j])
                    m[i][j] = q;
            }
        }

    printf("Minimum cost = %d\n", m[1][n]);
}