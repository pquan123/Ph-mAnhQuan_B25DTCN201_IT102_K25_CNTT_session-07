#include<stdio.h>
int main(){
	int n,m,i,j;
	do{
		printf("Nhap 2 so m,n : ");
		scanf("%d %d",&m,&n);
		if(m<n) printf("Nhap lai m la chieu dai , n la chieu rong :");
	}
	while(m<n);
	for (i=1;i<=m;i++){
		for(j=1;j<=n;j++){
			printf("*");
		}printf("\n");
    }return 0;
}
