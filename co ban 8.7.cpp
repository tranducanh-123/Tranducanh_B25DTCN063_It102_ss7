#include<stdio.h>
#include<math.h>
int main(){
	int x,i = 0;d1,d2,d3,d4,d5;
	long n;
	printf("nhap mot so nguyen n: ");
	scanf("%ld",&n);
	printf("nhap mot so trong n(0-9): ");
	scanf("%d",&x);
	if(n >= 10000 && n <= 99999){
	d5 = n % 10;
	d4 = (n / 10) % 10;
	d3 = (n /100) % 10;
	d2 = (n /1000) % 10;
	d1 = n / 10000;
	printf("cac chu so trong so %ld la: %d,%d,%d,%d,%d\n",n,d1,d2,d3,d4,d5);
} else if(n >= 1000 && n <= 9999){
	d4 = n % 10;
	d3 = (n /10) % 10;
	d2 = (n /100) % 10;
	d1 = n / 1000;
	printf("cac chu so trong so %ld la: %d,%d,%d,%d\n",n,d1,d2,d3,d4);
} else if(n >= 100 && n <= 999){
	d3 = n % 10;
	d2 = (n /10) % 10;
	d1 = n / 100;
	printf("cac chu so trong so %ld la: %d,%d,%d\n",n,d1,d2,d3);
	a = d3 * 100 + d2 * 10 + d1;
} else if(n >= 10 && n <= 99){
	d2 = n % 10;
	d1 = n / 10;
	printf("cac chu so trong so %ld la: %d,%d\n",n,d1,d2);
}
while(n > 0){
	int value n % 10;
	if(value == x){
		i++;
	}
	printf("chu so %d xuat hien trong %ld la: %d\n",x,d,x);
}
return 0;
}


