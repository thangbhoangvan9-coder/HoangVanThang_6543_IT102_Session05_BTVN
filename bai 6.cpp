#include <stdio.h>

int main() {
    float a, b, kq;
    char op;

    printf("Nhap so thu nhat: ");
    scanf("%f", &a);


    printf("Nhap so thu hai: ");
    scanf("%f", &b);


    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op);  
    switch (op) {
        case '+':
            kq = a + b;
            printf("Ket qua: %.2f + %.2f = %.2f\n", a, b, kq);
            break;
        case '-':
            kq = a - b;
            printf("Ket qua: %.2f - %.2f = %.2f\n", a, b, kq);
            break;
        case '*':
            kq = a * b;
            printf("Ket qua: %.2f * %.2f = %.2f\n", a, b, kq);
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0!\n");
            } else {
                kq = a / b;
                printf("Ket qua: %.2f / %.2f = %.2f\n", a, b, kq);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le!\n");
    }

    return 0;
}