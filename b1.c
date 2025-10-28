#include <stdio.h>

int main () {
	int a, b;
	printf("Nhap so a: ");
	scanf("%d",&a);
	printf("Nhap so b: ");
	scanf("%d",&b);
	if (a>b) {
		printf ("%d la so lon hon", a);
	} else if (a<b) {
		printf ("%d la so lon hon", b);		
	}else if (a==b){
		printf ("Hai so bang nhau");	
	}
	return 0;	
}

