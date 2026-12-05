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
	int n,r,permutations;
	printf("enter n value:\n");
	scanf("%d",&n);
	printf("enter r value:\n");
	scanf("%d",&r);
	if (n>r){
	permutations=fact(n)/(fact(n-r));
	printf("permutations=%d\n",permutations);
}
else{
	printf("permutations are not possible\n");
	
}
}
