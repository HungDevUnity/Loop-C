// Liệt kê tất cả các ước số lẻ của số nguyên dương n

#include <stdio.h>
int main() {
    int n;
    printf("Nhap vao so nguyen duong N: ");
    scanf("%d", &n);
    
    printf("Cac uoc so le cua %d la:\n", n);
    for (int i = 1; i <= n; i++) {
        if (n % i == 0 && i % 2 != 0) {
            printf("%d\n", i);
        }
    }
    
    return 0;
}