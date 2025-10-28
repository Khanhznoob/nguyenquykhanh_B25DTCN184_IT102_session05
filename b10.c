#include <stdio.h>

int main() {
    float kWh, cost, surcharge, total;
    int customer_type;
    printf("nhap so dien tieu thu (kWh): ");
    scanf("%f", &kWh);
    printf("nhap loai ho (1: gia dinh, 2: kinh doanh, 3: san xuat): ");
    scanf("%d", &customer_type);
    if (kWh <= 50) {
        cost = kWh * 1500;
    } else if (kWh <= 100) {
        cost = 50 * 1500 + (kWh - 50) * 2000;
    } else if (kWh <= 200) {
        cost = 50 * 1500 + 50 * 2000 + (kWh - 100) * 2500;
    } else {
        cost = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kWh - 200) * 3000;
    }
    if (customer_type == 1) {
        surcharge = cost * 0.05;
    } else if (customer_type == 2) {
        surcharge = cost * 0.10;
    } else if (customer_type == 3) {
        surcharge = cost * 0.08;
    }
    total = cost + surcharge;
    printf("tong tien dien: %.2f", total); 
    return 0;
}
