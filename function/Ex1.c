// Viết chương kiểm tra xem N có phải số nguyên tố hay không

#include <stdio.h>
#include <stdbool.h>
bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}
int main() {
    int n;
    printf("Nhap vao so nguyen N: ");
    scanf("%d", &n);
    
    if (isPrime(n)) {
        printf("%d la so nguyen to.\n", n);
    } else {
        printf("%d khong phai la so nguyen to.\n", n);
    }
    
    return 0;
}