#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int i, j, k, l;
	for (i=1;i<=9;i++)
	{
		if (i<=5)
			{
				for (j=4;j>=i;j--)
					{
						printf(" ");
					}
				for (j = 0; j < 2*i-1; j++)
				{
					printf("*");
				}
				printf("\n");
			}
		else
			{
			for (j = 6; j <= i; j++)
			{
				printf(" ");
			}
			for (j =13; j >= 2*i-5; j--)
			{
				printf("*");
			}
			printf("\n");
			}
	
	
	
	}


	return 0;
}