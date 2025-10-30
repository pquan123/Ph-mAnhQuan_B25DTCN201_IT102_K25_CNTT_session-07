#include<stdio.h>
int main(){
	int x,sum = 0,a;
	long long n;
	printf("Nhap so nguyen n :");
	scanf("%lld",&n);
	printf("Nhap vao 1 chu so (0-9) :");
	scanf("%d",&x);
	while(n!=0){
		a=n%10;
		if(a==x){
		sum++;}
		n=n/10;
	}printf("so lan xuat hien cua %d la : %d",x,sum);
	return 0;
}
