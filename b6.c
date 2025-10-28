#include <stdio.h>

int main() {
    float a, b, result;
    char operator;
    printf("Nhap a: ");
    scanf("%f", &a);
    printf("Nhap b: ");
    scanf("%f", &b);
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &operator); 
    switch (operator) {
        case '+':
            result = a + b;
            printf("Ket qua: %.2f", result);
            break;
        case '-':
            result = a - b;
            printf("Ket qua: %.2f", result);
            break;
        case '*':
            result = a * b;
            printf("Ket qua: %.2f", result);
            break;
        case '/':
            if (b == 0)
                printf("Khong the chia cho 0");
            else {
                result = (float)a / b;
                printf("Ket qua: %.2f", result);
            }
            break;
        default:
            printf("Toan tu khong hop le");
    }
    return 0;
}

