//Nhập vào số N. in ra số đảo ngược của N. VD: 12345  -> 54321

#include <stdio.h>
int reverseNumber(int n) {
    int reversed = 0;
    while (n != 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }
    return reversed;
}
int main() {
    int n;
    printf("Nhap vao so nguyen N: ");
    scanf("%d", &n);
    
    int reversed = reverseNumber(n);
    printf("So dao nguoc cua %d la %d.\n", n, reversed);
    
    return 0;
}