#include<stdio.h>

#define NUM 51

int p[NUM];
int m[NUM][NUM];
int s[NUM][NUM];
//有问题

void MatrixChain1(int* p, int n, int** m, int** s)
{
	for (int i = 1; i <= n; i++)
	{
		m[i][i] = 0;
	}
	for (int r = 2; r <= n; r++)
	{
		for (int i = 1; i <= n - r + 1; i++)
		{
			int j = i + r - 1;
			m[i][j] = m[i + 1][j] + p[i - 1] * p[i] * p[j];
			s[i][j] = i;
			for (int k = i + 1; k < j; k++)
			{
				int t = m[i][k] + m[k + 1][j] + p[i - 1] * p[k] * p[j];
				if (t < m[i][j])
				{
					m[i][j] = t;
					s[i][j] = k;
				}
			}
		}
	}
}

void Traceback1(int i, int j, int** s)
{
	if (i == j)
		return;
	printf("(");
	Traceback1(i, s[i][j], s);
	Traceback1(s[i][j] + 1, j, s);
	/*printf("最小连乘次数：%d,%d\n", i, s[i][j]);
	printf("11:   %d,,%d", (s[i][j] + 1), j);*/
	printf(")");
}

int main02()
{
	int n;
	printf("输入矩阵的个数：");
	scanf_s("%d", &n);
	int i, temp;
	printf("输入矩阵的维数：");
	for (i = 0; i < n; i++)
	{
		printf("输入第%d个矩阵的维数：", i);
		scanf_s("%d", &p[i]);
		scanf_s("%d", &temp);
	}
	p[n] = temp;
	MatrixChain1(p,n,m,s);
	printf("%d\n", m[1][n]);
	Traceback1(1, n,s);
	return 0;
}