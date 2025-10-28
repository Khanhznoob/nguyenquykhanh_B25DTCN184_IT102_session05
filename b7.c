#include <stdio.h>

int main (){
	char ch, ch1;
	printf("Nhap ky tu: ");
	scanf("%c", &ch);
	if (65 <= ch && ch <= 90) {
		ch1 = ch + 32;	
		printf("Chu thuong tuong ung: %c", ch1);
	}else if ( 97 <= ch && ch <= 122) {
		ch1 = ch - 32;
		printf ("Chu hoa tuong ung: %c", ch1);
	}else {
		printf ("khong phai chu cai");
}	
	return 0;
}
