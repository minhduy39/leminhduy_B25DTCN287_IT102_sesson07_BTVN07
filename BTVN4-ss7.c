#include <stdio.h>

int main() {
    int m, n, i, j;
    
    printf("Nhap chieu dai m: ");
    scanf("%d", &m);
    printf("Nhap chieu rong n: ");
    scanf("%d", &n);
    
    if (m <= 0 || n <= 0) {
        printf("Chieu dai va chieu rong phai la so duong!\n");
        return 1;
    }
    
    printf("\nHinh chu nhat %d x %d:\n\n", m, n);
    
    for (i = 0; i < m; i++) {
        for ( j = 0; j < n; j++) {
            printf("* ");
        }
        printf("\n");
    }
    
    return 0;
}
