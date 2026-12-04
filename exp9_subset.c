#include <stdio.h>

int a[20], n, target, found = 0;

void solve(int i, int sum) {
    if (sum == target) {
        found = 1;
        return;
    }

    if (i == n || sum > target)
        return;

    solve(i + 1, sum + a[i]);
    solve(i + 1, sum);
}

int main() {
    scanf("%d%d", &n, &target);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    solve(0, 0);

    printf(found ? "Subset exists\n" : "No subset\n");
}
