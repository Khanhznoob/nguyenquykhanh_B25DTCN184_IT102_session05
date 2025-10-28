#include <stdio.h>

int main() { 
    float money, cubic;
    printf("Nhap so khoi nuoc tieu thu: ");
    scanf("%f",&cubic);
    if (cubic<=10) {
    	money = 6000*cubic;
	}else if (cubic<=20) {
		money = 6000*10+7000*(cubic-10);
	}else if (cubic<=30) {
		money = 6000*10+7000*10+8500*(cubic-20);
	}else {
		money = 6000*10+7000*10+8500*10+10000*(cubic-30);
	} 
	printf("Tong tien %.2f VND",money);
	return 0;
}
