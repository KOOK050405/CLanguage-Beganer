//例题2-1 aabb
//输出所有形如aabb的4位完全平方数
//#include <stdio.h>
//#include<math.h>
//int main()
//{//a,1-9 b,0-9知道循环次数和范围 for//需要两次循环
//	int a = 1;
//	for (a; a <= 9;a++) {
//		//内循环执行的循环次数多，放在里面，外循环循环次数少放外面，这样
//		//当内循环结束时外循环也能结束
//		
//		for (int b = 0;b <= 9;b++) {
//			int n = a * 1100 + b * 11;
//			/*double m = sqrt(n);
//			int l = floor(m + 0.5);*/
//			int m = floor(sqrt(n) + 0.5);
//			if (m*m==n)//这里应该写l
//			{
//				printf("%d\n", n);
//			}
//		}
//		
//	}
//	
//	return 0;
//
//}
//#include <stdio.h>  
//#include <math.h>  
//
//int main() {
//    int a = 1;
//    for (a; a <= 9; a++) {
//        for (int b = 0; b <= 9; b++) {
//            int n = a * 1100 + b * 11; // 构造形如 aabb 的数  
//            int m = (int)sqrt(n); // 直接将平方根转换为整数  
//            if (m * m == n) { // 检查 n 是否是完全平方数  
//                printf("%d\n", n); // 如果是，则打印  
//            }
//        }
//    }
//    return 0;
//}md弄半天编译器有问题，两个结果都是一样的那我就放心了
//例题2-2 3n+1问题 算出循环次数
//任意大于1的自然数，n为奇数时n变为3n+1，n为偶数是变为n的一半
//#include <stdio.h>
//int main()
//{//不知循环多少次，知道结果都会等于一用while
//	long long a;
//	scanf("%lld",&a);
//	int count = 0;
//	while (a > 1)
//	{//写循环条件
//		if (a % 2 == 1)
//		{
//			a = 3 * a + 1;
//		}
//		else
//		{
//			a = a / 2;
//		}
//		count++;
//		
//	}
//	printf("%lld", count);
//		return 0;
//}
//例题2-3 近似计算
//计算四分之Π=1-三分之一+五分之一-七分之一直到最后一项小于10的-6次方
//先执行再判断 do....while

//#include<stdio.h>
//int main()
//{
//#include <stdio.h>
//int main()
//{
//	double sum=0;
//	int i = 0;
//	do {
//		double dan = 1.0 / (2 * i + 1);
//		if(i % 2 == 0) {
//			sum = sum +dan;
//		}
//		else
//		{
//			sum = sum - dan;
//		}
//		i++;//i++啊，不是sum啊，写之前把定义的每个变量的作用和表示的含义想清楚
//		if (dan<1e-6)
//		{
//			break;
//		}
//	} while (1);//哥们不是i啊靠
//	printf("%.6f",sum);
//
//
//	return 0;
//
//}解决
//for循环
// double sum=0;
//	int i;
//	for (i = 0;; i++)
//	{
//		double ge = 1.0 / (2 * i + 1);//括号害人命
//		if (i % 2 == 0) {
//			sum = sum + ge;
//		}
//		else
//		{
//			sum = sum - ge;
//		}
//		if (ge < 1e-6) {
//			break;
//		}
//		/*printf("%.6f\n",sum)*/;//不需要每次迭代都打印
//	}
//	printf("%.6f\n", sum);
//	return 0;
//}//解决
//不能使用10^-6而要使用1e-6
//例题2 - 4阶乘之和
//输入n，计算S = 1!+ 2!+ 3!+ … + n！的末6位（不含前导0)。n≤10^6，n!表示前n个正整数之积。
//#include <stdio.h>
//int main()
//{
//	int s = 0;
//	int n;
//	scanf("%d",&n);
//	for (int i = 1; i <= n; i++)
//	{
//		int jie = 1;
//		for (int j = 1; j <= i; j++)
//		{
//			jie = jie * j%1000000;
//		}
//		s = s + jie;
//	}
//	s = s % /*1e6*/1000000;
//	printf("%d\n",s);
//	return 0;
//}
//scanf的深入理解，两种形式
//打印呈现和判断
//打印
//#include <stdio.h>
//int main()
//{
//	int a;
//	scanf("%d", &a);
//	printf("您输入的整数是%d\n",a);
//	
//	
//
//
//}
//判断
//#include <stdio.h>
//int main()
//{
//	int a;
//	int num = 0;
//	for(int i=0;i<a;i++)
//	{
//		if /*(scanf("%d", &a == 1))*/ (scanf("%d", &a) == 1)
//		{
//			num++;
//			printf("%d\n", num);
//		}
//		else {
//			printf("您输入的不是一个整数\n");
//		}
//		return 0;
//	}
//	
//
//}
//不能很好的解决如5.8这样的小数问题，但可以让scanf变为输出无限多的数
//2.5习题
//2-1水仙花数
//要求：输出100 - 999中的所有水仙花数。若3位数ABC满足ABC = A ^ 3 + B ^ 3 + C ^ 3，
//则称其为水仙花数。例如153 = 1 ^ 3 + 5 ^ 3 + 3 ^ 3，所以153是水仙花数。
//#include <stdio.h>
//#include <stdlib.h>
//int main()
//{
//	//取变量获取个位十位百位的数
//	int num = rand() % 1000;
//	/*int sum;*/
//	int ge = num% 10;
//	/*int shi = sws % 100;*/int shi = num% 100 / 10;
//	int bai = num/ 100;
//	int sum = bai ^ 3 + shi ^ 3 + ge ^ 3;
//	int i = 1;
//	while (1)
//	{
//		if (sum <= 999 && sum >= 100)
//		{
//			i++;
//		}
//		printf("%d\n", sum);
//	}
//	
//	return 0;
//}
//改进版

//#include <stdio.h>
//
//int main()
//{
//    // 遍历范围从100到999
//    for (int num = 100; num < 1000; num++) {
//        int ge = num % 10;                  // 个位
//        int shi = (num / 10) % 10;          // 十位
//        int bai = num / 100;                 // 百位
//
//        // 计算水仙花数的条件
//        int sum = bai * bai * bai + shi * shi * shi + ge * ge * ge;
//
//        // 判断是否为水仙花数
//        if (sum == num) {
//            printf("%d\n", num);            // 输出水仙花数
//        }
//    }
//    
//    return 0;
//}
//动态更新：水仙花数的判断是针对一个特定的三位数（如 ABC）进行的
//每个三位数的各个位（百位、十位、个位）的值都不同
//因此每次循环时都必须根据当前的数字重新计算立方和
//这样才能确保对每一个数字都进行准确的判断。
//————————————————————————
//相传韩信才智过人，从不清点自己的军队的人数，
// 只要让士兵先后以三人一排，五人一排，七人一排地变换队形，
// 而他每次只掠一眼队伍的排尾就知道了总人数。输入包含多组数据，
// 每组数据包含三个非负整数a, b, c, 表示每种队形排尾的人数（a < 3, b < 5, c < 7）, 
// 输出总人数的最小值（或报告无解）。已知总人数不小于10，不超过100.输入到文件结束为止。
//
//    样例输入：
//
//    2 1 6
//
//    2 1 3
//
//    样例输出：
//
//    case 1: 41
//
//    case 2 : no answer
//#include <stdio.h>
//
//int main()
//{
//    int a, b, c;
//
//    // 多组数据输入
//    scanf("%d %d %d", &a, &b, &c);
//        int found = 0; // 是否找到符合条件的总人数标记
//        
//        for (int i = 10; i <= 100; i++)
//        {
//            if (i % 3 == a && i % 5 == b && i % 7 == c) {
//                printf("%d\n", i);
//                found = 1; // 表示已经找到符合条件的总人数,可以用于控制后续的逻辑，比如在输出结果后退出循环
//                break; // 找到后可以停止搜索
//            }
//        }
//        
//        if (!found) {
//            printf("无解\n"); // 如果没有找到符合条件的总人数
//        }
//}
////服了，太巧妙了。。。。。。
