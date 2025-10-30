#include<stdio.h>
#include<math.h>
int main(){
	int n;
	do{
		printf("nhap so nguyen n: ");
		scanf("%d",&n);
		if(n > 2){
			int flag = 1;
		} else {
			printf("so nay khong hop le\n");
		}
	} while(n < 2);
	for(int a = 0;a <=sqrt(n);a++){
		for(int b = 0;b <=sqrt(n);b++){
			if(pow(a,3)+pow(b,3)==n){
				printf("%d^3 + %d^3 == %d\n",a,b,n);
			}
		}
	}
	return 0;
}


