//Viết chương trình tính N giai thừa

#include <stdio.h>
int main() {
    int n;
    printf("Nhap vao so nguyen N: ");
    scanf("%d", &n);
    
    unsigned long long factorial = 1;
    for (int i = 1; i <= n; i++) {
        factorial *= i;
    }
    
    printf("%d! = %llu\n", n, factorial);
    return 0;
}