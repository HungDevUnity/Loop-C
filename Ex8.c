//Vẽ tam giác vuông cân

#include <stdio.h>
int main() {
    int n;
    printf("Nhap vao chieu cao tam giac N: ");
    scanf("%d", &n);
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    
    return 0;
}