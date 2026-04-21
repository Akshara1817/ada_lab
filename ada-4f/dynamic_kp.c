#include <stdio.h>

int v[100][100];
int X[100];

int max(int a, int b) {
    return (a > b) ? a : b;
}

void knapsack_problem(int n, int w[], int p[], int m) {
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            if (i == 0 || j == 0) {
                v[i][j] = 0;
            } else if (w[i] > j) {
                v[i][j] = v[i - 1][j];
            } else {
                v[i][j] = max(v[i - 1][j], v[i - 1][j - w[i]] + p[i]);
            }
        }
    }
}

void knapsack_items_selected(int n, int w[], int m) {
    for (int i = 1; i <= n; i++) {
        X[i] = 0;
    }
    int i = n, j = m;
    while (i > 0 && j > 0) {
        if (v[i][j] != v[i - 1][j]) {
            X[i] = 1;
            j -= w[i];
        }
        i--;
    }
}

int main() {
    int n, m;
    int w[100], p[100];

    scanf("%d", &n);
    scanf("%d", &m);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &w[i]);
    }

    for (int i = 1; i <= n; i++) {
        scanf("%d", &p[i]);
    }

    knapsack_problem(n, w, p, m);
    knapsack_items_selected(n, w, m);

    printf("%d\n", v[n][m]);
    for (int i = 1; i <= n; i++) {
        if (X[i] == 1) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}

