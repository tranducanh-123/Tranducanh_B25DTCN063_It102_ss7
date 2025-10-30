#include<stdio.h>
#include<math.h>
int main(){
	int n,d1,d2,d3,s;
	printf("nhap so n: ");
	scanf("%d",&n);
	d3 = n % 10;
	d2 = (n / 10) % 10;
	d1 = n / 100;
	printf("cac chu so trong so %d la: %d,%d,%d\n",n,d1,d2,d3);
	s = d1 * d1 * d1 + d2 * d2 * d2 + d3 * d3 * d3;
	if(s == n){
		printf("day la so armtrong");
	} else {
		printf("day khong phai la so armtrong");
	}
	return 0;
}


