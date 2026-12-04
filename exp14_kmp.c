#include <stdio.h>
#include <string.h>

int main() {
    char t[100], p[50];
    int l[50] = {0}, i = 1, j = 0;

    scanf("%s%s", t, p);

    int m = strlen(p);

    while (i < m) {
        if (p[i] == p[j])
            l[i++] = ++j;
        else if (j)
            j = l[j - 1];
        else
            l[i++] = 0;
    }

    i = j = 0;

    while (t[i]) {
        if (t[i] == p[j])
            i++, j++;

        if (j == m) {
            printf("Pattern at index %d\n", i - j);
            j = l[j - 1];
        } else if (t[i] && t[i] != p[j])
            j ? (j = l[j - 1]) : i++;
    }
}