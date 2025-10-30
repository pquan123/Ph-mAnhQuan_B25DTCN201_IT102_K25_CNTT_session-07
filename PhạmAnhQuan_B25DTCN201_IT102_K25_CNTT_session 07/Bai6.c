#include<stdio.h>
int main(){
	int n,number = 0;
	printf("Nhap so nguyen n :");
	scanf("%d",&n);
	while(n!=0){
		number = number*10 + n%10;
		n /= 10;
	}printf("So dao nguoc :%d",number);
	return 0;
}
