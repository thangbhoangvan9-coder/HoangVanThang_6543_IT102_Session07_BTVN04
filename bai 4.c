#include<stdio.h>

int main(){
	int m, n;
	printf("nhap chieu dai m");
    scanf("%d", &m);
	printf("nhap chieu rong n");
	scanf("%d", &n);
	
	for(int i = 0; i <= m; i++){
		for(int j = 1; j <= n; j++){
			putchar('*');
		}
		
		  printf("*");
	}
	
}