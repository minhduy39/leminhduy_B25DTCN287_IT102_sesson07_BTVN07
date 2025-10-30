#include <stdio.h>
#include <math.h>

int main() {
    int n, original, remainder, digits = 0, result = 0;
    
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    
    if (n < 0) {
        printf("So Armstrong la so nguyen duong!\n");
        return 1;
    }
    
    original = n; 
    
    int temp = n;
    while (temp != 0) {
        digits++;
        temp = temp / 10;
    }
    
    temp = n;
    while (temp != 0) {
        remainder = temp % 10;
        result += pow(remainder, digits);
        temp = temp / 10;
    }
    
    if (result == original) {
        printf("%d la so Armstrong!\n", original);
    } else {
        printf("%d khong phai la so Armstrong.\n", original);
    }
    
    return 0;
}
