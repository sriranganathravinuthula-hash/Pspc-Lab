#include<stdio.h>
int fact(int x){
	int i,n,factorial=1;
	for(i=x;i>0;i--){
		factorial=factorial*i;
	}
	return factorial;
}
int main(){
int i,j,n,r,pascal;
printf("enter n:\n");
scanf("%d",&n);
for(i=0;i<=n-1;i++){
	for(j=0;j<=n-1;j++){
		pascal=fact(i)/(fact(i-j)*fact(j));
		if(i>=j){
		printf("%d\t",pascal);}
	}
	printf("\n");
}
return 0;
}
