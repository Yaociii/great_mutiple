#define VER 2


#if VER==1
//ver1.0 字符串按位取出
#include<stdio.h>
#include<string.h>
int num(char a[], int  a1[], int  len)
{
	for (int i = 0; i < len; i++)
		a1[i] = (int)(a[i] - '0');
	return 0;
}

int main() {
	char a[1000], b[1000];
	int  r[1000] = { 0 }, numa[1000] = { 0 }, numb[1000] = { 0 };
	scanf("%s%s",a,b);
	int len1 = (int)strlen(a), len2 = (int)strlen(b);
	num(a, numa, len1), num(b, numb, len2);
	int i1 = len1-1, i2 = len2-1,i=0;
	while (0<=i1) {
		for (; 0 <= i2; i2--)
		{
			r[i]+= numa[i1] * numb[i2];
			i++;
		}
		i2 = len2-1,i1--,i=len1-i1-1;
		
 	}
	int co = len1 + len2 - 2;
	for (int m = 0; m < co; m++)
	{
		if (r[m] >= 10) {
			r[m + 1] = r[m + 1] + r[m] / 10;
				r[m] %= 10;
		}
	}
	while (r[co] >= 10) {
		r[co + 1]= r[co] / 10;
		r[co] %= 10;
		co+=1;
	}
	printf("结果是一个%d位数\n", co+1);
	for (; 0 <= co;co--) {
		printf("%d", r[co]);
	}





	return 0;


}

#elif VER==2
//ver2.0 拆分读取，数组存储
#include<stdio.h>
int main()
{
	int  a1[1000] = { 0 }, a2[1000] = { 0 };
	long long r[2000] = { 0 };
	int n1 = 0,n2=0;
	char c;
	printf("请输入第一个乘数\n");
	do
	{
		if (scanf("%4d", &a1[n1]) != 1) break;;
		if ((c = getchar()) == '\n') break;
		ungetc(c, stdin);
		n1++;

	}
	while (1);
	printf("请输入第二个乘数\n");
	do
	{
		if (scanf("%4d", &a2[n2]) != 1) break;;
		if ((c = getchar()) == '\n') break;
		ungetc(c, stdin);
		n2++;

	} while (1);
	for (int i=n1; 0<=i; i--)
	{
		for (int j = n2; 0 <= j; j--)
			r[(n1 - i) + (n2 - j)] += a1[i] * a2[j];
	}
	int sum = 0;
	while (r[sum] != 0)
	{
		r[sum + 1] += r[sum] / 1e4;
		r[sum] %=(int)1e4;
		sum++;
	}
	printf("乘法结果是 ");
	for (int i = sum-1; 0<=i; i--)
		printf("%d", r[i]);
	return 0;



}

#endif