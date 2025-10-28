#include <stdio.h>

int main() {
	float income,tax;
	printf("Muc thu nhap (trieu dong) : ");
	scanf("%f", &income);
	if (income < 0) {
		printf ("Khong hop le");
	}else if (income <= 5) {
		tax = income * (5.0 / 100);
	}else if (income > 5 && income <= 10) {
		tax = income * (10.0 / 100);
	}else {
		tax = income *(15.0/100);
	}
	printf("Thue thu nhap phai dong:%.2f",tax);
	return 0;
}
