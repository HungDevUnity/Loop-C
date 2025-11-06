//Hai số gọi là đảo ngược của nhau nếu viết theo chiều thuận hay chiều ngược cũng có cùng giá trị. VD: 121 = 121, 11111,... Hãy viết chương trình xác định số trên.

#include <stdio.h>
int main() {
    int n, original, reversed = 0;
    printf("Nhap vao so nguyen N: ");
    scanf("%d", &n);
    
    original = n; 
    
    while (n != 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }
    
    if (original == reversed) {
        printf("%d la so dao nguoc.\n", original);
    } else {
        printf("%d khong phai la so dao nguoc.\n", original);
    }
    
    return 0;
}