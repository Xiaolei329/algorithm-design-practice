#include<stdio.h>
#include<malloc.h>

//递归方式排序
void copy_arr(int a[], int b[], int left, int right)
{
	for (int i = left; i <= right; i++)
	{
		a[i] = b[i];
	}
}

void merge1(int c[], int d[], int left, int m, int right)
{
	int i = left, j = m + 1, k = left;
	while (i <= m && j <= right)
	{
		if (d[i] < d[j])
		{
			c[k++] = d[i++];
		}
		else
		{
			c[k++] = d[j++];
		}
	}
	while (i <= m)
	{
		c[k++] = d[i++];
	}
	while (j <= right)
	{
		c[k++] = d[j++];
	}
}


void mergesort(int a[], int b[],int left,int right)
{
	if(left < right)
	{
		int mid = (right - left) / 2 + left;
		mergesort(a, b, left, mid);
		mergesort(a, b, mid+1, right);
		merge1(b, a, left, mid, right);
		copy_arr(a, b, left, right);
	}
}

void mergetest(int a[])
{
	
	int b[10];
	mergesort(a, b, 0, 9);
}


int main()
{
	int a[] = { 15,62,52,14,856,5,8,2,4,1,52 };
	mergetest(a);
	printf("排序后结果：\n");
	for (int i = 0; i < 10; i++)
	{
		printf_s("%5d", a[i]);
	}
	return 0;
}