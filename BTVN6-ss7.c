#include <stdio.h>

int main() {
    int n, reversed = 0, remainder;
    
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 1;
    }
    
    int original = n;
    
    while (n != 0) {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n = n / 10;
    }
    
    printf("So dao nguoc cua %d la: %d\n", original, reversed);
    
    return 0;
}
