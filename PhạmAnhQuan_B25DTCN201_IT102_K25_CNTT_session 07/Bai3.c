#include<stdio.h>
int main(){
	int number,reverse_number=0,number1;
	printf("Nhap vao so nguyen :");
	scanf("%d",&number);
	number1 = number;
	while(number1!=0){
		reverse_number = reverse_number*10 + number1%10;
		number1 = number1/10;
	}
	if(number == reverse_number ){
		printf("So doi xung");
	}else{
		printf("So khong doi xung");
	}return 0;
}
