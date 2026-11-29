#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int n;
	do
	{
		printf("n = ");
		
		scanf("%d", &n);
		
		if((n<5) || (n > 10))
		{
			printf("Gia tri ban nhap vao ko hop le \n");	
		}
	}
	while((n<5) || (n > 10));
	
	return 0;
}
