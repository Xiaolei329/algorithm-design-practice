#include<stdio.h>

#define NUM 1000

int n;		//集装箱数量
int c;		//轮船给载重量
int w[NUM];		//集装箱重量数组
int x[NUM];		//当前解向量
int r;		//剩余集装箱重量
int cw;		//轮船载重量
int bestw;		//最优	
int bestx[NUM];		//最优解

void Backtrack(int t)
{
	if (t > n)
	{
		if (cw > bestw)
		{
			for (int i = 1; i <= n; i++)
			{
				bestx[i] = x[i];
			}
			bestw = cw;
		}
		return;
	}
	r -= w[t];
	//搜索左子树
	if (cw + w[t] <= c)
	{
		x[t] = 1;
		cw += w[t];
		Backtrack(t + 1);
		cw -= w[t];
	}
	//搜索右子树
	if (cw + r > bestw)
	{
		x[t] = 0;
		Backtrack(t + 1);
	}
	r += w[t];
}

int main()
{
	printf("请输入轮船载重量：\n");
	scanf_s("%d", &c);
	printf("请输入集装箱数量：\n");
	scanf_s("%d", &n);
	r = 0;
	for (int i = 1; i <= n; i++)
	{
		printf("请输入集装箱重量：");
		scanf_s("%d", &w[i]);
		printf("\n");
		r += w[i];
	}
	cw = 0;
	bestw = 0;
	Backtrack(1);
	printf("最优载重量：%d\n", bestw);
	for (int i = 1; i <= n; i++)
	{
		if (bestx[i])
			printf("%5d", i);
	}
	return 0;
}
