//Nhập vào đoạn [a.b]. In ra màn hình tổng các số chẵn từ a đến b

#include <stdio.h>
int main() {
    int a, b;
    printf("Nhap vao so a: ");
    scanf("%d", &a);
    printf("Nhap vao so b: ");
    scanf("%d", &b);
    
    int sum = 0;
    for (int i = a; i <= b; i++) {
        if (i % 2 == 0) {
            sum += i;
        }
    }
    
    printf("Tong cac so chan tu %d den %d la: %d\n", a, b, sum);
    return 0;
}