#include<stdio.h>
#include<math.h>
int main(){
	int m,n;
	printf("nhap chieu dai(dong) m: ");
	scanf("%d",&m);
	printf("nhap chieu rong(cot) n: ");
	scanf("%d",&n);
	for(int i = 0; i < m;i++){
		for(int k = 0; k < n;k++){
			printf("*");
		}
        printf("\n");
	}
	return 0;
}


