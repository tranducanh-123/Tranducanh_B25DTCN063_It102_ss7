#include<stdio.h>
#include<math.h>
#define a sodaonguoc
int main(){
	int d1,d2,d3,d4,d5;
	long n,a;
	printf("nhap mot so nguyen n: ");
	scanf("%ld",&n);
	d5 = n % 10;
	d4 = (n / 10) % 10;
	d3 = (n /100) % 10;
	d2 = (n /1000) % 10;
	d1 = n / 10000;
	printf("cac chu so trong so %ld la: %d,%d,%d,%d,%d\n",n,d1,d2,d3,d4,d5);
	a = d5 * 10000 + d4 * 1000 + d3 * 100 + d2 * 10 + d1;
	printf("so dao nguoc la: %ld\n",a);
	return 0;
}

