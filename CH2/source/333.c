#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	//輸入
	/*int n;*/
	//有幾個種類要輸
	//scanf("%d", &n);
	int a[100][100];
	char type[4];
	char type1[3] = { 's','u','m' };
	int b[] = { 0 };//每一項的結果
	int count = 0, all;//總共加了幾項
	int i, j, k, temp;
	const char s1 = "sum";
	const char s2 = "min";
	const char s3 = "max";

	for (i = 0; i < 1; i++)
	{
		scanf("%3s", type);//sum min max	
		printf("%3s", type);
	}
	if (type[0] == type1[0] && type[1] == type1[1] && type[2] == type1[2])
		printf("helloworld");
	
	//程式運作

  /* for(i=0;i<n;i++)
	{
		if(type[i]=="sum")
		{

		}
		else
		{
			for(j=1;j<4;j++)
			{
				for(k=j;k<4;k++)
				{
					if(a[i][j]>a[i][k+1])
					{
						temp=a[i][j];
						a[i][j]=a[i][k+1];
						a[i][k+1]=temp;
					}
				}
			}

		}*/
	


	return 0;
}