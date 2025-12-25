// //2469. 温度转换
// #include"stdio.h"
// #include"stdlib.h"
// double* convertTemperature(double celsius, int* returnSize) 
// {
//     *returnSize=2;
//     double *result=(double*)malloc(sizeof(double)*2);
//     result[0]=celsius+273.15;
//     result[1]=celsius*1.80+32.00;
//     return result;
// }

// int main(void)
// {
//     double celsius=36.50;
//     double* ans;
//     int returnSize;
//     ans=convertTemperature(celsius,&returnSize);
//     printf("%f\n",ans[0]);
//     printf("%f\n",ans[1]);
//     return 0;
// }

// //2235. 两整数相加
// #include"stdio.h"
// #include"stdlib.h"
// int sum(int num1, int num2)
// {
//     return num1+num2;
// }

// int main(void)
// {
//     int num1=1;
//     int num2=2;
//     int res=sum(num1, num2);
//     printf("%d\n",res);
//     return 0;
// }

////2413. 最小偶倍数
// #include"stdio.h"
// #include"stdlib.h"
// int smallestEvenMultiple(int n)
// {
//     if(n%2==0)
//     {
//         return n;
//     }
//     else
//     {
//         return 2*n;
//     }
// }

// int main(void)
// {
//     int res=smallestEvenMultiple(100);
//     printf("%d\n",res);
//     return 0;
// }





// //2160. 拆分数位后四位数字的最小和
// #include"stdio.h"
// #include"stdlib.h"
// int compare(const void *a, const void *b) {
//     // 这里的 (int*) 是把空指针转为整数指针，前面的 * 是取值
//     return (*(int*)a - *(int*)b); // 升序排序
//     // 如果要降序，改为: return (*(int*)b - *(int*)a);
// }
// int minimumSum(int num)
// {
//     int num1,num2,num3,num4;
//     num1=num/1000;
//     num2=num/100%10;
//     num3=num/10%10;
//     num4=num%10;
//     int arr[4]={num1,num2,num3,num4};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     qsort(arr, n, sizeof(int), compare);
//     return (arr[0]+arr[1])*10+arr[2]+arr[3];
// }


// int minimumSum1(int num) {
//     int arr[4];
//     int temp;
//     for(int i=0;i<4;i++)
//     {
//         arr[i]=num%10;
//         num=num/10;
//     }
//     //冒泡
//     for(int i=0;i<3;i++)
//     {
//         for(int j=i+1;j<4;j++)
//         {
//             if(arr[i]>arr[j])
//             {
//                 temp=arr[i];
//                 arr[i]=arr[j];
//                 arr[j]=temp;
//             }
//         }
//     }
//     return (arr[0]+arr[1])*10+arr[2]+arr[3];
// }


// int main(void)
// {

//     printf("%d\n",minimumSum1(2932));
//     return 0;
// }






// //2520. 统计能整除数字的位数
// #include"stdio.h"
// #include"stdlib.h"
// int countDigits(int num)
// {
//     int num1=num;
//     int temp;
//     int res=0;
//     while(num!=0)
//     {
//         temp=num%10;
//         if(num1%temp==0)
//         {
//             res++;
//         }
//         num=num/10;
//     }
//     return res;
// }


// int main(void)
// {
//     int res=countDigits(121);
//     printf("%d",res);
//     return 0;
// }







// //1688. 比赛中的配对次数
// #include"stdio.h"
// #include"stdlib.h"
// int numberOfMatches(int n) {
//     int temp=n;
//     int count=0;
//     while(temp!=1)
//     {
//         if(temp%2==0)
//         {
//             count+=(temp/2);
//             temp=temp/2;
//         }
//         else
//         {
//             count+=((temp-1)/2);
//             temp=(temp+1)/2;
//         }
//     }
//     return count;
// }

// int main(void)
// {
//     int res=numberOfMatches(14);
//     printf("%d",res);
//     return 0;
// }






// //1281. 整数的各位积和之差
// #include"stdio.h"
// #include"stdlib.h"
// int subtractProductAndSum(int n) {
//     int sum=0;
//     int mul=1;
//     int temp=0;
//     while (n!=0)
//     {
//         temp=n%10;
//         sum+=temp;
//         mul*=temp;
//         n/=10;
//     }
//     return mul-sum;
// }

// int main(void)
// {
//     int res=subtractProductAndSum(4421);
//     printf("%d",res);
//     return 0;
// }





// //2427. 公因子的数目
// #include"stdio.h"
// #include"stdlib.h"
// int commonFactors(int a, int b) {
//     int temp;
//     int count=0;
//     if(a>b)
//     {
//         temp=b;
//     }
//     else
//     {
//         temp=a;
//     }
//     for(int i=1;i<=temp;i++)
//     {
//         if(a%i==0&&b%i==0)
//         {
//             count++;
//         }
//     }
//     return count;
// }

// int main(void)
// {
//     int res=commonFactors(25,30);
//     printf("%d",res);
//     return 0;
// }






// //728.自除数
// #include"stdio.h"
// #include"stdlib.h"
// int selfDividing(int n)
// {
//     int temp=0;
//     int num=n;
//     while(n!=0)
//     {
//         temp=n%10;
//         if(temp==0||num%temp!=0)
//         {
//             return 0;
//         }
//         n=n/10;
//     }
//     return 1;
// }
// int* selfDividingNumbers(int left, int right, int* returnSize)
// {
//     int *res=(int*)malloc(sizeof(int)*(right-left+1));
//     int count=0;
//     for(int i=left;i<=right;i++)
//     {
//         if(selfDividing(i))
//         {
//             res[count]=i;
//             count++;
//         }
//     }
//     *returnSize=count;
//     return res;
// }
// int main(void)
// {
//     int returnSize;
//     int *res=selfDividingNumbers(1,22,&returnSize);
//     for(int i=0;i<returnSize;i++)
//     {
//         printf("%d",res[i]);
//     }
//     return 0;
// }






// //2119. 反转两次的数字
// #include"stdio.h"
// #include"stdbool.h"
// bool isSameAfterReversals(int num)
// {
//     if(num==0)
//     {
//         return true;
//     }
//     else
//     {
//         if(num%10==0)
//         {
//             return false;
//         }
//         else
//         {
//             return true;
//         }
//     }
// }
// int main(void)
// {
//     bool res;
//     res=isSameAfterReversals(1230);
//     printf("%d",res);
//     return 0;
// }





// //509. 斐波那契数
// #include"stdio.h"
// int fib(int n)
// {
//     if(n==0)
//     {
//         return 0;
//     }
//     else if(n==1)
//     {
//         return 1;
//     }
//     else
//     {
//         return fib(n-2)+fib(n-1);
//     }
// }
// int fib1(int n)
// {
//     int res=0;
//     int a=0;
//     int b=1;
//     if(n==0)
//     {
//         return 0;
//     }
//     if(n==1)
//     {
//         return 1;
//     }
//     for(int i=1;i<n;i++)
//     {
//         res=a+b;
//         a=b;
//         b=res;
//     }
//     return res;
// }
// int main(void)
// {
//     int res=fib1(4);
//     printf("%d",res);
//     return 0;
// }






// //70. 爬楼梯
// #include"stdio.h"
// int climbStairs(int n)
// {
//     if(n==1||n==2)
//     {
//         return n;
//     }
//     int a=1;
//     int b=2;
//     int res=0;
//     for(int i=2;i<n;i++)
//     {
//         res=a+b;
//         a=b;
//         b=res;
//     }
//     return res;
// }
// int main(void)
// {
//     int res=climbStairs(2);
//     printf("%d",res);
//     return 0;
// }




//372. 超级次方
#include"stdio.h"
#include<math.h>
// 1. 辅助函数：快速幂算法计算 (x^n) % 1337
int mypow(int x, int n) {
    int res = 1;
    // 防止底数本身就大于 1337
    x %= 1337; 
    while (n > 0) {
        if (n % 2 == 1) { // 如果 n 是奇数
            res = (res * x) % 1337;
        }
        x = (x * x) % 1337; // 底数平方
        n /= 2; // 指数减半
    }
    return res;
}

// 2. 主函数
int superPow(int a, int* b, int bSize) {
    // 递归终止条件
    if (bSize == 0) {
        return 1;
    }
    
    // 取出最后一位数字
    int last = b[bSize - 1];
    
    // 递归计算前一部分 (注意数组长度 - 1)
    int part1 = superPow(a, b, bSize - 1);
    
    // 核心公式： (前部分的10次方 * a的最后一位次方) % 1337
    int term1 = mypow(part1, 10);
    int term2 = mypow(a, last);
    
    return (term1 * term2) % 1337;
}
int main(void)
{
    int a=2;
    int b[]={4,3,2};
    int bSize=sizeof(b)/sizeof(b[0]);
    int res=superPow(a,b,bSize);
    printf("%d",res);
    return 0;
}