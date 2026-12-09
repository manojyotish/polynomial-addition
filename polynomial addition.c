#include <stdio.h>

int main() {
    int a[100][3], b[100][3], c[200][3];
    int n, m, k = 0, i, j, found;

    printf("Enter terms in first polynomial: ");
    scanf("%d", &n);

    printf("Enter coefficient, x power, y power:\n");
    for(i = 0; i < n; i++)
        scanf("%d%d%d", &a[i][0], &a[i][1], &a[i][2]);

    printf("Enter terms in second polynomial: ");
    scanf("%d", &m);

    printf("Enter coefficient, x power, y power:\n");
    for(i = 0; i < m; i++)
        scanf("%d%d%d", &b[i][0], &b[i][1], &b[i][2]);

    // Copy first polynomial
    for(i = 0; i < n; i++)
        for(j = 0; j < 3; j++)
            c[i][j] = a[i][j];

    k = n;

    // Add second polynomial
    for(i = 0; i < m; i++) {
        found = 0;

        for(j = 0; j < k; j++) {
            if(b[i][1] == c[j][1] &&
               b[i][2] == c[j][2]) {
                c[j][0] += b[i][0];
                found = 1;
                break;
            }
        }

        if(found == 0) {
            for(j = 0; j < 3; j++)
                c[k][j] = b[i][j];
            k++;
        }
    }

    printf("\nResult: ");
    for(i = 0; i < k; i++) {
        if(i > 0) printf(" + ");
        printf("%d", c[i][0]);

        if(c[i][1] > 0)
            printf("x^%d", c[i][1]);

        if(c[i][2] > 0)
            printf("y^%d", c[i][2]);
    }

    return 0;
}