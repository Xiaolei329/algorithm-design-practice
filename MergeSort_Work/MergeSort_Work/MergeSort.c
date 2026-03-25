#include<stdio.h>

//�ǵݹ鷽ʽ
void Merge()
{
	int a1 = 0,b1 = 0,c1 = 0;
	int c[20];
	int a[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int b[10] = { 5, 8, 14, 25, 36, 47, 58, 69, 78, 89};

/*	scanf_s("%d", &num);
	for (int i = 0; i < num; i++)
	{
		int z = 0;
		scanf_s("%d", &z);
		d[i] = z;
	}
	for (int i = 0; i < num / 2; i++)
	{
		a[i] = d[i];
	}
	for (int j = 0; j < num / 2; j++)
	{
		b[j] = d[num / 2 + j];
	}
*/
	while (a1 < 10 && b1 < 10)
	{
		if (a[a1] < b[b1])
		{
			c[c1] = a[a1];
			a1++;
		}
		else
		{
			c[c1] = b[b1];
			b1++;
		}
		c1++;
	}
	while (a1 < 10)
	{
		c[c1] = a[a1];
		a1++;
		c1++;
	}
	while (b1 < 10)
	{
		c[c1] = b[b1];
		b1++;
		c1++;
	}
	for (int i = 0; i < 20; i++)
	{
		printf_s("%5d", c[i]);
	}
}

int main02()
{
	Merge();
	return 0;
}