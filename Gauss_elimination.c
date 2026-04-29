#include <stdio.h>

int main() {
    int i, j, k, n = 3;
    float a[3][4] = {
        {2, 1, -1, 8},
        {-3, -1, 2, -11},
        {-2, 1, 2, -3}
    };

    float x[3];

    for(i = 0; i < n; i++) {
        for(j = i+1; j < n; j++) {
            float ratio = a[j][i] / a[i][i];
            for(k = 0; k <= n; k++)
                a[j][k] -= ratio * a[i][k];
        }
    }

    for(i = n-1; i >= 0; i--) {
        x[i] = a[i][n];
        for(j = i+1; j < n; j++)
            x[i] -= a[i][j] * x[j];
        x[i] /= a[i][i];
    }

    printf("Solution:\n");
    for(i = 0; i < n; i++)
        printf("x%d = %f\n", i+1, x[i]);

    return 0;
}