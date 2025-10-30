#include<stdio.h>
#include<math.h>
#define a sodaonguoc
int main(){
	int d1,d2,d3,d4,d5;
	long n,a;
	do{
	printf("nhap mot so nguyen n: ");
	scanf("%ld",&n);
	if(n >= 10000 && n <= 99999){
	d5 = n % 10;
	d4 = (n / 10) % 10;
	d3 = (n /100) % 10;
	d2 = (n /1000) % 10;
	d1 = n / 10000;
	printf("cac chu so trong so %ld la: %d,%d,%d,%d,%d\n",n,d1,d2,d3,d4,d5);
	a = d5 * 10000 + d4 * 1000 + d3 * 100 + d2 * 10 + d1;
	printf("so dao nguoc la: %ld\n",a);
	if(a == n){
		printf("day la so doi xung\n");
	} else if(a != n){
		printf("so nay khong co so doi xung\n");
	}
} else if(n >= 1000 && n <= 9999){
	d4 = n % 10;
	d3 = (n /10) % 10;
	d2 = (n /100) % 10;
	d1 = n / 1000;
	printf("cac chu so trong so %ld la: %d,%d,%d,%d\n",n,d1,d2,d3,d4);
	a = d4 * 1000 + d3 * 100 + d2 * 10 + d1;
	printf("so dao nguoc la: %ld\n",a);
	if(a == n){
		printf("day la so doi xung\n");
	} else if(a != n){
		printf("so nay khong co so doi xung\n");
	}
} else if(n >= 100 && n <= 999){
	d3 = n % 10;
	d2 = (n /10) % 10;
	d1 = n / 100;
	printf("cac chu so trong so %ld la: %d,%d,%d\n",n,d1,d2,d3);
	a = d3 * 100 + d2 * 10 + d1;
	printf("so dao nguoc la: %ld\n",a);
	if(a == n){
		printf("day la so doi xung\n");
	} else if(a != n){
		printf("so nay khong co so doi xung\n");
	}
} else if(n >= 10 && n <= 99){
	d2 = n % 10;
	d1 = n / 10;
	printf("cac chu so trong so %ld la: %d,%d\n",n,d1,d2);
	a = d2 * 10 + d1;
	printf("so dao nguoc la: %ld\n",a);
	if(a == n){
		printf("day la so doi xung\n");
	} else if(a != n){
		printf("so nay khong co so doi xung\n");
	}
}
} while(a != n);
	return 0;
}


