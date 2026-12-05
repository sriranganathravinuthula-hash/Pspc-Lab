#include<stdio.h>
int fact(int x){
	int i,n,factorial=1;
	for(i=x;i>0;i--){
		factorial=factorial*i;
	}
	return factorial;
}
int main()
{
	int i,n,r,combinations;
	printf("enter n value:\n");
	scanf("%d",&n);
	printf("enter r value:\n");
	scanf("%d",&r);
	if (n>r){
	
	combinations=fact(n)/(fact(n-r)*fact(r));
	printf("combinations =%d\n",combinations);
}
else{
	printf("combinations are not posible\n");
}
}
