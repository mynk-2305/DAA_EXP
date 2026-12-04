#include <stdio.h>

int x[20], n;

int safe(int r, int c) {
    for (int i = 0; i < r; i++)
        if (x[i] == c || x[i] - i == c - r ||
            x[i] + i == c + r)
            return 0;

    return 1;
}

int q(int r) {
    if (r == n)
        return 1;

    for (int c = 0; c < n; c++)
        if (safe(r, c)) {
            x[r] = c;

            if (q(r + 1))
                return 1;
        }

    return 0;
}

int main() {
    scanf("%d", &n);

    if (q(0))
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++)
                printf(x[i] == j ? "Q " : ". ");

            printf("\n");
        }
    else
        printf("No solution\n");
}