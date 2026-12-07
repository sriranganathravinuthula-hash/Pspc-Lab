#include <stdio.h>
int main(){
	FILE *f1,*f2;
	char ch;
	f1=fopen("source.txt","r");
	f2=fopen("copy.txt","w");
	if (f1==NULL){
		printf("source not found");
		return 0;
	}
	while ((ch=fgetc(f1))!=EOF){
		fputc(ch,f2);
	}
	printf("file copied");
	fclose(f1);
	fclose(f2);
	return 0;

}
