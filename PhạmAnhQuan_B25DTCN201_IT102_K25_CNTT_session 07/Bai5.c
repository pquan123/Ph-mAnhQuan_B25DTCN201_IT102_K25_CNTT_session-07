#include<stdio.h>
#include<math.h>
int main(){
	int n,sum = 0,number,len=0;
	printf("Nhap vao so nguyen n :");
	scanf("%d",&n);
	int temp = n;
	int x = n;
	while(x!=0){
		len++;
		x = x/10;
	}
	while(n!=0){
		number = n%10;
		sum += pow(number,len);
		n = n/10;
	}
	if(sum== temp){
		printf(" n la so Armstrong");
	}else{
		printf(" n khong la so Armstrong");
	}return 0;
}
