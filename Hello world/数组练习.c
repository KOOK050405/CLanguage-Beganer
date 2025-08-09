////练1.数组元素33 5 22 44 55
////找出数组中最大的数并打印在控制台上
//#include <stdio.h>
//int main(){
//	/*int arr[] = 33, 5, 22, 44, 55 ;*/ int arr[] = { 33, 5, 22, 44, 55 };
//	/*int length = sizeof arr / sizeof int;*/int length = sizeof(arr) / sizeof(int);
//	/*int max=[0]*/int max = arr[0];
//	for ( int i = 1//在数组中，索引是从0开始的。在你的代码中，int i = 1表示从数组的第二个元素开始查找最大值。
//		//这是因为在初始化时，max已经被赋值为数组的第一个元素（arr[0]），所以不需要再对第一个元素进行比较。
//		; i < length;//小于他的最大长度 索引限度
//		i++)
//	{
//		if (/*arr[]<max*/
//			arr[i]> max); {
//			/*arr[i]<max); {
//				max =max;*///这样就没办法循环了直接第二个不小于，循环就结束了
//			max = arr[i];
//		}
//		
//	}
//	printf("%d\n", max);
//	return 0;
//
//
//}
//---------------------------------------------------------------------------------------------
////练2.生成10个1~100之间的随机数存入数组
////并求出所有数组的和
//#include <stdio.h>
//#include <stdlib.h>
//#include<time.h>
//int main()
//{
//	//定义一个数组
//	/*int arr[]={0}*/int arr[10] = { 0 };
//	//生成随机数
//	srand(time(NULL));
//	int suiji = rand() % 99 + 1;
//	//int len = sizeof(arr) / sizeof(int);
//	//因为已知数组的长度10，所以直接写成是也没关系
//	int sum = 0;
//	for (int i=0;i<10;i++)
//	{
//		/*int arr*/arr[i] = suiji;
//		/*sum = sum + suiji;*/sum = sum + arr[i];
//	}
//	printf("%d\n",sum);
//	return 0;
//
//}
// ----------------------------------------------------------
//尝试一下数组中常用的数学函数
//#include <stdio.h>
//#include <math.h>
//int main()
//{
//	//首先是幂指数
//	double a = pow(3.5, 2.7);
//	printf("看看结果是%.3f\n",a);
//	//接下来是平方根
//	double b = sqrt(2.0);
//	printf("看看结果是%.3f\n", b);
//	//
//	return 0;
//}
//-------------------------------------------
//获取一下随机数
//#include<stdio.h>
//#include<time.h>
//#include<stdlib.h>
//int main()
//{
//	srand(time(NULL));
//		//求一下1-100之间的随机数
//	int a = rand() % 99+1;//这样就娶不到100了int a = rand() % 100;
//	printf("看看结果是%d\n", a);
//	return 0;
//}
//--------------------------------------------------
//数组的顺序查找
//#include <stdio.h>
//int main() {
//	int a[] = { 33,55,845,664 };
//	int num = 55;
//	int len = sizeof(a) / sizeof(int);
//	for (int i = 0; i < len; i++)
//	{
//		if (num== a[i])
//		{
//			printf("%d\n",i);
//		
//	}
//		else
//		{
//			printf("%d\n", -1);
//		}
//	}
//
//	return 0;
//}


//#include <stdio.h>
//int main() {
//    int a[] = { 33,55,845,664 };
//    int num = 664;
//    int len = sizeof(a) / sizeof(int);
//    int found = 0; // 添加一个标志变量
//
//    for (int i = 0; i < len; i++)
//    {
//        if (num == a[i])
//        {
//            printf("%d\n", i);
//            found = 1; // 设定标志为已找到
//            break;
//        }
//    }
//
//    if (!found) // 如果没有找到，输出-1
//    {
//        printf("%d\n", -1);
//    }
//
//    return 0;
//}
//所以阿伟这里用了函数，因为会直接命令返回值
//#include <stdio.h>
// int order(int a[], int len, int num);
//int main()
//  /*int order(int a[], int len, int num);*///这里md就进入主函数了
//{
//	int a[] = { 33,555,666,777 };
//	int len = sizeof(a) / sizeof(int);
//	int num = 666;
//int b=order(a, len, num);
//	/*printf("%d\n",order);*/
//	/*printf("%d", i);*///函数部分返回的就是i，所以这里只需要把函数打印出来，他的值就是i
//printf("%d\n", b);
//	return 0;
//}
//  int order(int a[], int len, int num)
//{
//	for (int i = 0; i < len; i++)
//	{
//		if (num==a[i])
//		{
//			
//			return i;
//			break;
//		}
//		//else
//		//{
//		//	return -1;
//		//}//如果 num 不等于数组的第一个元素 a[0]，它就会立刻返回 -1，而不会继续检查剩下的元素
//		
//	}
//	return -1;//这样，函数会遍历整个数组，如果找到了 num，就返回其索引。如果遍历完所有元素都没有找到，才会返回 -1。
//
//}
//
//
