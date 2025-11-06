//Nhập vào đoạn [a.b]. In ra màn hình tổng các số từ a đến b

#include <stdio.h>
int main() {
    int a, b;
    printf("Nhap vao so a: ");
    scanf("%d", &a);
    printf("Nhap vao so b: ");
    scanf("%d", &b);
    
    int sum = 0;
    for (int i = a; i <= b; i++) {
        sum += i;
    }
    
    printf("Tong cac so tu %d den %d la: %d\n", a, b, sum);
    return 0;
}