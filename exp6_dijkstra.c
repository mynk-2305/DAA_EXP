#include <stdio.h>
#define INF 9999

int main() {
    int n, g[20][20], s, d[20], v[20] = {0};

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &g[i][j]);

    scanf("%d", &s);

    for (int i = 0; i < n; i++)
        d[i] = i == s ? 0 : INF;

    for (int c = 0; c < n; c++) {
        int u = -1;

        for (int i = 0; i < n; i++)
            if (!v[i] && (u < 0 || d[i] < d[u]))
                u = i;

        if (u < 0)
            break;

        v[u] = 1;

        for (int i = 0; i < n; i++)
            if (g[u][i] && d[u] + g[u][i] < d[i])
                d[i] = d[u] + g[u][i];
    }

    for (int i = 0; i < n; i++)
        printf("%d -> %d = %d\n", s, i, d[i]);
}