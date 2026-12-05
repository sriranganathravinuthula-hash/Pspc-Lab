#include <stdio.h>
#include <string.h>
int main()
{
	int l;
	char str[10];
	gets(str);
	puts(str);
	l=strlen (str);
	printf("length of string is %d\n",l);
	return 0;
}
