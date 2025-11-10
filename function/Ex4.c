#include <stdio.h>

int islower(char c) {
    if (c >= 'a' && c <= 'z')
        return 1;
    else
        return 0;
}

int isupper(char c) {
    if (c >= 'A' && c <= 'Z')
        return 1;
    else
        return 0;
}

int isalpha(char c) {
    if (isupper(c) || islower(c))
        return 1;
    else
        return 0;
}

int isdigit(char c) {
    if (c >= '0' && c <= '9')
        return 1;
    else
        return 0;
}

int main() {
    char c;
    printf("Nhap mot ky tu: ");
    scanf("%c", &c);

    printf("\nKet qua kiem tra:\n");
    printf("islower: %d\n", islower(c));
    printf("isupper: %d\n", isupper(c));
    printf("isalpha: %d\n", isalpha(c));
    printf("isdigit: %d\n", isdigit(c));

    return 0;
}
