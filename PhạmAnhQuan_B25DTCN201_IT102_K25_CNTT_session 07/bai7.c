#include<stdio.h>
#include<math.h>
int main (){
	int width,height;
	printf("nhap width,height : ");
	scanf("%d %d",&width,&height);
	for(int i = 1 ; i <= height ; i ++){
		for( int j =1 ; j <= width ; j++){
			if( i == 1 || i == height || j == 1 || j == width){
				printf("* ");
			}else {
				printf(" ");
			}
		}
		printf(" ");
	}
	return 0;
}
