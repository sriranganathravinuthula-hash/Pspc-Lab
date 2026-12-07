#include<stdio.h>
int main(){
	FILE *fp;
	char text[50];
	fp=fopen("date.txt","w");
	printf("enter word to write in a file:");
	scanf("%s",text);
	fprintf(fp,"%s",text);
	fclose(fp);
	fp=fopen("date.txt","r");
	fscanf(fp,"%s",text);
	printf("content read\n");
	fclose(fp);
	return 0;
	
}
