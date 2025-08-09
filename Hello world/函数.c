////////函数的基本格式
////////#include<stdio.h>
//////// 
////////void playgames();声明
////////int main()
////////{
////////	playgames();
////////
////////}
//////////void playgame
////////void playgames()
////////{
////////	char a[100] = "让我看看程序执行了吗？";//用双引号包围字符串
////////	printf("%s",a);
////////	
////////}
////////---------------------------------------------------------------------------
////////用函数调用变量
////////#include <stdio.h>
////////void add();
////////int main()
////////{
////////	
////////	add();//void  add();靠这里怎么写了void
////////	return 0;
////////
////////}
////////void add()
////////
////////{
////////	int a = 10;
////////	int b = 20;
////////	int c = a + b;
////////	printf("看看相加的结果是%d\n",c);
////////	return;//对，想起来了，可以不加return,也可以加
////////}
////////带有参的函数会更加方便简单
////////#include <stdio.h>
////////void justmoreeasy(int a, int b);
////////int main()
////////{
////////
////////	justmoreeasy(50,60);
////////}
////////void justmoreeasy( int a,int b)
////////{
////////	/*int a = 10;
////////	int b=*///这里就不用定义变量了，只是给出参数//这个只是形参！！！
////////	int sum = a + b;
////////	printf("看看这次能不能成功输出%d\n",sum);
////////
////////}
////////变量接收返回值，需要使用
////////#include <stdio.h>
////////int compare(int a, int b);
////////int main()
////////{
////////	//compare(97,3);//
////////	//compare(95,3);需要定义变量来接收函数，然后才能有作用去比较判断之类
////////	//只是调用过来，没有使用的话就不会输出结果
////////	int hong=compare(97, 3);
////////	int bai=compare(99, 3);
////////	if (hong>bai) {
////////		printf("小红得分高\n");
////////	}
////////	else if (bai > hong) {
////////		printf("小白得分高\n");
////////	}
////////	else {
////////		printf("他俩的分数相同");
////////	}
////////	return 0;
////////
////////}
////////int compare(int a, int b)
////////{
////////	int sum = a + b;
////////	return sum;//这里需要把值返回调用处
////////
////////}
////////基础完结！
////////#include <stdio.h>
////////int main() {
////////    float fahrenheit, celsius;
////////    printf("请输入华氏温度: ");
////////    scanf("%f", &fahrenheit);
////////    celsius = (5.0/9.0) * (fahrenheit - 32);
////////    printf("对应的摄氏温度为: %.2f\n", celsius);
////////    return 0;
////////}
////////#include <stdio.h>
////////int main() {
////////    const char* str1 = "ABCDEF";
////////    const char* str2 = "123";
////////    printf("%s\r%s\n", str1, str2); 
////////    return 0;
////////}
//////
////////#include <stdio.h>
////////
////////int main() {
////////    int a = 3;
////////
////////    a += (a *= (a -= 2));
////////
////////    printf("a += (a *= (a -= 2))的结果是: %d\n", a);
////////
////////    return 0;
////////}
//////
////////#include <stdio.h>
////////
////////int main() {
////////    int a = 123;
////////
////////    // 1) 全部输出
////////    printf("全部输出: %d\n", a);
////////
////////    // 2) 标志字符为+，宽度提示符m=8，输出其结果
////////    printf("标志字符为+，宽度为8: %+8d\n", a);
////////
////////    // 3) 标志字符为-，宽度提示符m=6，输出其结果
////////    printf("标志字符为-，宽度为6: %-6d\n", a);
////////
////////    return 0;
////////}
////////#include <stdio.h>
////////
////////int main() {
////////    float a = 456.789;
////////
////////    // 1) 全部输出
////////    printf("1) 全部输出: %f\n", a);
////////
////////    // 2) 标志字符为+, 宽度提示符m=8, 精度为2, 输出结果
////////    printf("2) 标志字符为+, 宽度提示符m=8, 精度为2: %+8.2f\n", a);
////////
////////    // 3) 标志字符为-, 宽度提示符m=6, 精度为2, 输出结果
////////    printf("3) 标志字符为-, 宽度提示符m=6, 精度为2: %-6.2f\n", a);
////////
////////    return 0;
////////}
////////#include <stdio.h>
////////
////////int main() {
////////    int x = 23;
////////    float y = 56.35;
////////    printf("x=%d\n", x);
////////    printf("y=%.2f\n", y); // 这里应该使用 %.2f 来格式化输出浮点数
////////
////////    return 0;
////////}
////////#include <stdio.h>
////////
////////int main() {
////////    int a, b, reverse = 0;
////////
////////    printf("请输入一个四位整数: ");
////////    scanf("%d", &a);
////////
////////    // 检查输入是否为四位整数
////////    if (a >= 1000 && a <= 9999) {
////////        // 计算反序数
////////        while (a != 0) {
////////            reverse = reverse * 10;
////////            reverse = reverse + a % 10;
////////            a = a / 10;
////////        }
////////        b = reverse;
////////        printf("反序数b = %d\n", b);
////////    }
////////    else {
////////        printf("输入的不是一个四位整数。\n");
////////    }
////////
////////    return 0;
////////}
////////#include <stdio.h>
////////
////////int main() {
////////    float length, width, height;
////////    float volume, surface_area;
////////
////////    // 提示用户输入立方体的长、宽、高
////////    printf("请输入立方体的长: ");
////////    scanf("%f", &length);
////////    printf("请输入立方体的宽: ");
////////    scanf("%f", &width);
////////    printf("请输入立方体的高: ");
////////    scanf("%f", &height);
////////
////////    // 计算体积
////////    volume = length * width * height;
////////
////////    // 计算表面积（这里假设是长方体，如果立方体则长=宽=高）
////////    surface_area = 2 * (length * width + width * height + height * length);
////////
////////    // 输出体积和表面积
////////    printf("立方体的体积是: %.2f\n", volume);
////////    printf("立方体的表面积是: %.2f\n", surface_area);
////////
////////    return 0;
////////}
////////#include<stdio.h>
////////int main()
////////{
////////	int a, b, c, d;
////////	a = c = 0;
////////	b = 1;
////////	d = 20;
////////	if (a)d = d - 10;
////////	else if (!b)
////////		if (!c)d = 25;
////////		else d = 15;
////////	printf("d = % d\n",d);
////////		return 0;
////////}
////////#include <stdio.h>
//////
////////int main() {
////////    unsigned int num, originalNum;
////////    int sum = 0;
////////    int digit;
////////    char separator[2] = "";
////////
////////    printf("请输入一个无符号整数: ");
////////    scanf("%u", &num);
////////
////////    originalNum = num;
////////
////////    while (num > 0) {
////////        digit = num % 10;
////////        printf("%s%d", separator, digit);
////////        separator[0] = '+';
////////        sum += digit;
////////        num /= 10;
////////    }
////////
////////    printf("=%d\n", sum);
////////
////////    return 0;
////////}
//////
////////#include <stdio.h>
////////
////////int main() {
////////    unsigned long long sum = 0;
////////    unsigned long long factorial = 1;
////////
////////    for (int i = 1; i <= 20; i++) {
////////        factorial *= i; // 计算i的阶乘
////////        sum += factorial; // 将i的阶乘加到sum中
////////    }
////////
////////    printf("1! + 2! + 3! + ... + 20! = %llu\n", sum);
////////
////////    return 0;
////////}
////////#include <stdio.h>
////////
////////int main() {
////////    // 打印每一行
////////    for (int i = 1; i <= 9; i++) {
////////        // 填充前面的空白
////////        for (int j = 1; j < i; j++) {
////////            printf("    ");  // 4个空格代替空单元格
////////        }
////////
////////        // 填充乘法结果
////////        for (int j = i; j <= 9; j++) {
////////            int product = i * j;
////////            // 格式化乘积，保持对齐
////////            printf("%-4d", product);  // -4表示左对齐，占4个字符宽度
////////        }
////////
////////        // 换行
////////        printf("\n");
////////    }
////////
////////    return 0;
////////}
////////#include <stdio.h>
////////
////////int sum(int n) {
////////    int s = 0;
////////    for (int i = 1; i <= n; ++i) {
////////        s += i;
////////    }
////////    return s;
////////}
////////
////////int main() {
////////    int n;
////////    printf("请输入正整数n：");
////////    scanf("%d", &n);
////////    printf("1+2+...+%d = %d\n", n, sum(n));
////////    return 0;
////////}
//////#include <stdio.h>
//////
//////int main() {
//////    float r;    // 声明半径变量
//////    float area; // 声明面积变量
//////
//////    // 输入部分
//////    printf("请输入圆的半径：");
//////    scanf("%f", &r);  // 注意这里用%f，不是%d
//////
//////    // 计算部分 (π取3.14159)
//////    area = 3.14159 * r * r;  // 面积公式
//////
//////    // 输出结果
//////    printf("当半径是 %.1f 时，", r);
//////    printf("圆的面积为：%.2f", area);
//////
//////    return 0;
//////}
//////#include <stdio.h>
//////
//////int main() {
//////    char input;  
//////
//////    printf("请输入字母：");
//////    scanf("%c", &input);  
//////
//////    // 用if语句判断输入内容
//////    if (input == 'g') {   
//////        printf("Good");  
//////    }
//////
//////    return 0;
//////}
//////#include <stdio.h>
//////
//////int main() {
//////    int num;  
//////
//////    // 输入部分
//////    printf("请输入一个三位整数：");
//////    scanf("%d", &num);
//////
//////    // 分解各位数字
//////    int hundred = num / 100;         
//////    int ten = (num / 10) % 10;      
//////    int unit = num % 10;             
//////
//////    // 计算各位立方和
//////    int sum = hundred * hundred * hundred
//////        + ten * ten * ten
//////        + unit * unit * unit;
//////
//////    // 输出结果
//////    printf("分解结果：%d-%d-%d\n", hundred, ten, unit);
//////    printf("各位立方和：%d", sum);
//////
//////    return 0;
//////}
////#include <stdio.h>
////
////// 定义递归函数来计算走法数
////int climbStairs(int n) {
////    if (n == 1) {
////        return 1;
////    }
////    else if (n == 2) {
////        return 2;
////    }
////    else {
////        return climbStairs(n - 1) + climbStairs(n - 2);
////    }
////}
////
////int main() {
////    int n;
////    printf("请输入台阶数: ");
////    scanf("%d", &n);
////
////    // 调用递归函数并输出结果
////    printf("走完%d级台阶共有%d种走法\n", n, climbStairs(n));
////
////    return 0;
////}
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//#include <string.h>
//
//// 定义随机数生成函数
//int random_number(int min, int max) {
//    return rand() % (max - min + 1) + min;
//}
//
//// 定义表扬语数组
//const char* praise[] = { "Good job!", "Way to go!", "Great!", "Well done!", "Perfect!" };
//const int num_praise = 5;
//
//// 定义计算函数
//void compute(int operation) {
//    int a, b, correct_answer, user_answer;
//    int chances = 3;
//    char input[100];
//
//    // 根据运算类型生成随机数
//    switch (operation) {
//    case 1: // 加法
//        a = random_number(1, 10);
//        b = random_number(1, 10);
//        correct_answer = a + b;
//        printf("题目: %d + %d = ", a, b);
//        break;
//    case 2: // 减法
//        a = random_number(1, 10);
//        b = random_number(1, a); // 确保被减数大于减数
//        correct_answer = a - b;
//        printf("题目: %d - %d = ", a, b);
//        break;
//    case 3: // 乘法
//        a = random_number(1, 9);
//        b = random_number(1, 9);
//        correct_answer = a * b;
//        printf("题目: %d × %d = ", a, b);
//        break;
//    case 4: // 除法
//        b = random_number(1, 9); // 除数
//        a = b * random_number(1, 10); // 被除数是除数的整数倍
//        correct_answer = a / b;
//        printf("题目: %d ÷ %d = ", a, b);
//        break;
//    default:
//        printf("无效的运算类型\n");
//        return;
//    }
//
//    // 用户答题
//    while (chances > 0) {
//        printf("\n请输入答案: ");
//        scanf("%s", input); // 使用字符串读取避免意外输入
//
//        // 检查用户输入是否为数字
//        if (sscanf(input, "%d", &user_answer) == 1) {
//            if (user_answer == correct_answer) {
//                printf("\n%*.*s\n", 100, 100, praise[random_number(0, num_praise - 1)]);
//                return;
//            }
//            else {
//                printf("答错了，再试一次！\n");
//                chances--;
//            }
//        }
//        else {
//            printf("无效输入，请输入数字！\n");
//        }
//    }
//
//    // 如果用户 3 次均未答对，给出正确答案
//    printf("正确答案是: %d\n", correct_answer);
//}
//
//// 设置题量和答题次数
//void set_parameters() {
//    int num_questions = 5;
//    int num_attempts = 3;
//
//    // 用户设置题量
//    printf("\n当前题量为 5 道，是否更改？(yes/no): ");
//    char choice[10];
//    scanf("%s", choice);
//    if (strcmp(choice, "yes") == 0) {
//        printf("请输入新的题量: ");
//        scanf("%d", &num_questions);
//    }
//
//    // 用户设置答题次数
//    printf("\n当前答题次数为 3 次，是否更改？(yes/no): ");
//    scanf("%s", choice);
//    if (strcmp(choice, "yes") == 0) {
//        printf("请输入新的答题次数: ");
//        scanf("%d", &num_attempts);
//    }
//
//    // 输出设置结果
//    printf("\n已设置题量为 %d 道，答题次数为 %d 次。\n", num_questions, num_attempts);
//}
//
//// 主函数
//int main() {
//    int choice;
//    int operation;
//
//    // 初始化随机数种子
//    srand((unsigned int)time(NULL));
//
//    do {
//        // 显示菜单
//        printf("\n**************小学生趣味算术游戏**************\n");
//        printf("1. 加法\n");
//        printf("2. 减法\n");
//        printf("3. 乘法\n");
//        printf("4. 除法\n");
//        printf("5. 设置题量和答题次数\n");
//        printf("6. 退出\n");
//        printf("请输入选项: ");
//        scanf("%d", &choice);
//
//        switch (choice) {
//        case 1: // 加法
//        case 2: // 减法
//        case 3: // 乘法
//        case 4: // 除法
//            operation = choice;
//            printf("\n开始计算：%d\n", operation);
//            compute(operation);
//            break;
//        case 5: // 设置题量和答题次数
//            set_parameters();
//            break;
//        case 6: // 退出
//            printf("感谢使用，再见！\n");
//            return 0;
//        default:
//            printf("无效选项，请重新选择！\n");
//        }
//    } while (choice != 6);
//
//    return 0;
//}
#include <stdio.h>

int main() {
    int arr[10];
    int i, j, temp, target;

    // 输入10个整数
    printf("请输入10个整数：\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < 9; i++) {          
        for (j = 0; j < 9 - i; j++) {  
            if (arr[j] < arr[j + 1]) { 
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("请输入要查找的数字：");
    scanf("%d", &target);
    int found = 0;
    for (i = 0; i < 10; i++) {
        if (arr[i] == target) {
            printf("下标：%d\n", i);
            found = 1;
        }
    }
    if (!found) {
        printf("该数不在数组中\n");
    }

    return 0;
}

