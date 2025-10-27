#include <stdio.h>

int main() {
    double a, b, kq;
    char op; // bi?n lýu toán t?

    // Nh?p d? li?u
    printf("Nhap so thu nhat: ");
    scanf("%lf", &a);

    printf("Nhap so thu hai: ");
    scanf("%lf", &b);

    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op); // thêm d?u cách trý?c %c ð? b? qua k? t? Enter c?n sót

    // S? d?ng switch-case ð? x? l?
    switch (op) {
        case '+':
            kq = a + b;
            printf("Ket qua: %.2lf\n", kq);
            break;

        case '-':
            kq = a - b;
            printf("Ket qua: %.2lf\n", kq);
            break;

        case '*':
            kq = a * b;
            printf("Ket qua: %.2lf\n", kq);
            break;

        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                kq = a / b;
                printf("Ket qua: %.2lf\n", kq);
            }
            break;

        default:
            printf("Loi: Toan tu khong hop le\n");
    }

    return 0;
}

