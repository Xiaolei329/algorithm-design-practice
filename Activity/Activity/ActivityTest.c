#include<stdio.h>

void greedyselector(int n, int s[], int f[], int selected[])
{
	int j = 1;
	selected[1] = 1;
	for (int i = 2; i <= n; i++)
	{
		if (s[i] > f[j])
		{
			selected[i] = 1;
			j = i;
		}
		else
		{
			selected[i] = 0;
		}
	}
}

int main()
{
	int s[100], f[100];
	int selected[100];
	int n;
	printf("请输入活动个数：");
	scanf_s("%d", &n);
	printf("请输入各个活动的开始时间和结束时间：\n");
	for (int i = 1; i <= n; i++)
	{
		scanf_s("%d%d", &s[i], &f[i]);
	}
	greedyselector(n, s, f, selected);
	printf("以下活动被选择：\n");
	for (int i = 1; i <= n; i++)
	{
		if (selected[i] == 1)
			printf("%d", i);
		printf("\n");
	}
	return 0;
}