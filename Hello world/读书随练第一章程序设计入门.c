//1.2三位数反转
//#include <stdio.h>
//int main()
//{
//	int a;
//	scanf("%d",&a);
//	printf
//("%d%d%d",a%10,a/10%10,a/100%10);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int a;
//	scanf("%d", &a);
//	if (a % 10 == 0)
//	{
//		printf
//		("%d%d", a / 10 % 10, a / 100 % 10);
//	}
//	else
//	{
//		printf
//		("%d%d%d", a % 10, a / 10 % 10, a / 100 % 10);
//	}
//	return 0;
//}
//#include<stdio.h>  
//int main() {
//    int n, m;
//    scanf("%d", &n);  // 修正了scanf调用中的语法错误  
//    m = (n % 10) * 100 + (n / 10 % 10) * 10 + (n / 100);  // 修正了表达式中的错误字符（'号'应为'%'）  
//    printf("%d\n", m);  // 这里将解释%03d的含义  
//    return 0;
//}//膜拜
 //1.3交换变量
/*#include <stdio.h>
int main()
{
	int a, b;
	scanf("%d %d", &a, &b);
	printf("%d %d\n", b,a);

	
	return 0;*/
//}
// 1.4鸡兔同笼
//#include <stdio.h>
//int main()
//{
//	int n;
//	int m;
//	int tu;
//	int ji;
//	//直接开设
//	scanf("%d %d", &n, &m);
//	tu=(4*n-m)/2;
// ji = n -tu;
//	if (ji + tu == n && ji * 2 + tu * 4 == m)
//	{
//		printf("%d %d",ji,tu);
//	}
//	else
//	{
//		printf("no answer");
//	}
//	return 0;
//}错误，哈哈哈哈
//膜拜
//#include<stdio.h>
//int main()
//int a, b, n, m;
//scanf("%d%d", &n, &m);
//a = (4 * n - m) / 2;
//b = n - a;
//if (m % 2＝＝1 || a＜0 || b＜0)
//printf("No answer\n");
//else
//printf("%d %d\n", a, b);
//return 0; }
//1.5三整数排序
//#include<stdio.h>
//int main()
//{
//	int a;
//	int b;
//	int c;
//	scanf("%d %d %d", &a, &b, &c);
//	int max = a > b ?a : b;
//	int mi= b > c ? b : c;
//	int min = a > c ? a : c;
//	printf("%d %d %d\n", max,mi,min);
//	return 0;
//}m没想出来
//#include <stdio.h>
//int main()
//{
//	int a, b, c, t;
//	scanf("%d %d %d",&a,&b,&c);
//	if (a > b) {
//		t = a;
//		a = b;
//		b = t;
//	}//b>a
//	if (a > c) {
//		t = a;
//		a = c;
//		c = t;
//	}//c>a
//	if (b > c) {
//		t = b;
//		b = c;
//		c = t;
//	}
//	printf("%d %d %d",a,b,c);
//
//	return 0;
//
//
//}//牛，又膜拜了
//1.5.2实验A
//#include<stdio.h>
//int main()
//{
//	double a = 1.111111111* 1.11111111111111111;
//	printf("%lf\n",a);
//	return 0;
//}
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	int shu = sqrt(-10);
//	printf("%d",shu);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	double a = 1.0 / 0.0;
//	printf("%lf\n", a);
//	return 0;
//}
//实验B
//#include <stdio.h>
//int main()
//{
//	int a;
//	char b;
//	scanf("%d %c",&a,&b);
//	printf("%d %c\n",a,b);
//	return 0;
//
//}
//#include <stdio.h>
//int main(){
//	char a = '%';
//		char b = 'd';
//printf("%c",a);
//printf("%c\n",b);
//
//	return 0;
//
//}
//1.5.3习题
//1-1平均数
//#include <stdio.h>
//int main()
//{
//	int a, b, c;
//	scanf("%d %d %d",&a,&b,&c);
//	double ping = (a + b + c) / 3.0;
//	printf("%.3f",ping);
//	return 0;
//}
//1-2温度
//#include <stdio.h>
//int main()
//{
//	double f;
//	scanf("%lf",&f);
//	double c=(5*(f-32))/9;
//	printf("%.3lf\n",c);
//	return 0;
//	//牢记要加scanf要and&
//	//double类型变量输出要加lf
//	//乘法必须加*，直接贴脸不行
//}
//1-3连续和
//#include <stdio.h>
//int main()
//{
//	int n;
//	scanf("%d",&n);
//	int i;
//	int sum=0;
//	for (i = 1; i <= n; i++)
//	{
//		sum = sum + i;
//	}
//	printf("%d",sum);
//	return 0;
//}
////我牛逼
//# include <stdio.h>
//
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	printf("%d", (1 + n) * n / 2);
//	return 0;
//}这个直接用等差求和，更牛
//1-4 正弦和余弦
//1-5 打折
//#include <stdio.h>
//int main()
//{
//	int jian;
//	scanf("%d",&jian);
//	if (95 * jian < 300)
//	{
//		printf("%.2d元", 95 * jian);
//	}
//	else if (95 * jian >= 300)
//	{
//		printf("%.2lf",0.85*95*jian);
//	}
//	else
//	{
//		printf("您没有购买此商品");
//	}
//	return 0;
//}
////1-6
//#include <stdio.h>
//int main()
//{
//	int a;
//	int b;
//	int c;
//	scanf("%d %d %d",&a,&b,&c);
//	if (a + b > c && a + c > b &&b + c > a)
//	{
//		printf("yes");
//	}
//	else if (a == 0 || b == 0 || c == 0)
//	{
//		printf("no a triangle");
//	}
//	else {
//		printf("no");
//	}
//	return 0;
//}//a+b>c
//a + c > b
//b + c > a
//只有这三个条件同时满足时，才能确保三条线段可以构成三角形

