//Số tự nhiên được gọi là số đẹp nếu cộng các chữ số của lại ta có một số mà kết thúc bằng 9. Ví dụ một số số đẹp là 18 (1+8=9), 234(2+3+4), 658 (6+5+8=19). Nhập một số N, hãy kiểm tra xem N có phải là số đẹp hay không?

#include <stdio.h>
#include <stdbool.h>
bool isBeautifulNumber(int n) {
    int sum = 0;
    while (n != 0) {
        sum += n % 10;
        n /= 10;
    }
    return (sum % 10 == 9);
}
int main() {
    int n;
    printf("Nhap vao so nguyen N: ");
    scanf("%d", &n);
    
    if (isBeautifulNumber(n)) {
        printf("%d la so dep.\n", n);
    } else {
        printf("%d khong phai la so dep.\n", n);
    }
    
    return 0;
}