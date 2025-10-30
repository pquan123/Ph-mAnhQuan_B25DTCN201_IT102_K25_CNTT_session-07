#include<stdio.h>
int main(){
	int n;
	printf("Enter n : ");
	scanf("%d",&n);
	for(int a = 0; a * a * a <= n ; a++){
		for (int b = 0 ; b * b * b <= n ; b++){
			if((a*a*a) + (b*b*b) == n )
				printf("%d %d\n",a ,b);
		}
	}
			
	return 0;
}
