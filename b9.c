#include <stdio.h>

int main() {
    float coefficient, salary, allowance, reward;
    int workday, position;
    
    reward = 0; 
    
    printf("Nhap he so luong: ");
    scanf("%f", &coefficient);

    printf("Nhap so ngay cong: ");
    scanf("%d", &workday);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &position);

    if (position == 1) {
        allowance = 500000;
    } else if (position == 2) {
        allowance = 1000000;
    } else if (position == 3) {
        allowance = 2000000;
    } else {
        allowance = 0; 
        printf("Chuc vu khong hop le, khong tinh phu cap.");
}		
    if (workday > 26) {
        reward = (workday - 26) * 200000;
    }   
    salary = (workday * 160000 * coefficient) + allowance + reward;
    printf("Luong = %.2f VND", salary);
    return 0;
}
