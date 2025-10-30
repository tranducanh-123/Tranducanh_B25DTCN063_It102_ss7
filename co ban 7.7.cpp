#include<stdio.h>
#include<math.h>
int main(){
	int a,b;
	printf("nhap 2 so a va b la: ");
	scanf("%d%d",&a,&b);
	if(a < b){
		printf("cap so nay hop le\n");
		printf("cac so nguyen to trong khoang[%d,%d] la\n",a,b);
	for(int i = a + 1; i < b ;i++){
	
	printf("%d",i);
}
	} else {
		printf("cap so nay khong hop le\n");
	}
	return 0;
}



