// //2011. 执行操作后的变量值
// #include<stdio.h>
// #include<string.h>
// int finalValueAfterOperations(char** operations, int operationsSize)
// {
//     int temp=0;
//     for(int i=0;i<operationsSize;i++)
//     {
//         if(strcmp(operations[i],"X++")==0||strcmp(operations[i],"++X")==0)
//         {
//             temp++;
//         }
//         else
//         {
//             temp--;
//         }
//     }
//     return temp;
// }

// int main(void)
// {
//     int res;
//     // char** operations={"--X","X++","X++"};
//     char *operations[] = {"--X","X++","X++"}; // 正确
//     res=finalValueAfterOperations(operations,3);
//     printf("%d",res);
//     return 0;
// }




// //1929. 数组串联
// #include<stdio.h>
// #include<stdlib.h>
// int* getConcatenation(int* nums, int numsSize, int* returnSize) {
//     *returnSize=numsSize*2;
//     int *res=(int*)malloc(sizeof(int)*(*returnSize));
//     for(int i=0;i<*returnSize;i++)
//     {
//         if(i<numsSize)
//         {
//             res[i]=nums[i];
//         }
//         else
//         {
//             res[i]=nums[i-numsSize];
//         }
//     }
//     return res;
// }

// int main(void)
// {
//     int nums[]={1,2,1};
//     int numsSize=sizeof(nums)/sizeof(nums[0]);
//     int returnSize=numsSize*2;
//     int*res=getConcatenation(nums,numsSize,&returnSize);
//     for(int i=0;i<returnSize;i++)
//     {
//         printf("%d\n",res[i]);
//     }
//     return 0;
// }





// //1720. 解码异或后的数组
// #include<stdio.h>
// #include<stdlib.h>
// int* decode(int* encoded, int encodedSize, int first, int* returnSize) {
//     * returnSize=encodedSize+1;
//     int *res=(int*)malloc(*returnSize*sizeof(int));
//     res[0]=first;
//     for(int i=1;i<*returnSize;i++)
//     {
//         res[i]=encoded[i-1]^res[i-1];
//     }
//     return res;
// }

// int main(void)
// {
//     int encoded[]={6,2,7,3};
//     int encodedSize=sizeof(encoded)/sizeof(encoded[0]);
//     int returnSize=encodedSize+1;
//     int first=4;
//     int *res=decode(encoded,encodedSize,first,&returnSize);
//     for(int i=0;i<returnSize;i++)
//     {
//         printf("%d\n",res[i]);
//     }

//     return 0;
// }



// //2574. 左右元素和的差值
// #include<stdio.h>
// #include<stdlib.h>
// #include<math.h>
// int* leftRightDifference(int* nums, int numsSize, int* returnSize)
// {
//     int *res=(int*)malloc(sizeof(int)*numsSize);
//     *returnSize=numsSize;
//     int left[numsSize];
//     int right[numsSize];
//     left[0]=0;
//     right[numsSize-1]=0;
//     int temp=0;
//     for(int i=1;i<numsSize;i++)
//     {
//         temp=temp+nums[i-1];
//         left[i]=temp;
//     }
//     temp=0;
//     for(int i=numsSize-2;i>-1;i--)
//     {
//         temp=temp+nums[i+1];
//         right[i]=temp;
//     }
//     for(int k=0;k<numsSize;k++)
//     {
//         res[k]=abs(right[k]-left[k]);
//     }
//     return res;
// }

// int main(void)
// {
//     int nums[]={10,4,8,3};
//     int numsSize=sizeof(nums)/sizeof(nums[0]);
//     int returnSize=numsSize;
//     int *res=leftRightDifference(nums,numsSize,&returnSize);
//     for(int i=0;i<numsSize;i++)
//     {
//         printf("%d\n",res[i]);
//     }

//     return 0;
// }




// //1365. 有多少小于当前数字的数字
// #include<stdio.h>
// #include<stdlib.h>
// #include<math.h>
// int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize)
// {
//     *returnSize=numsSize;
//     int *res=(int*)malloc(*returnSize*sizeof(int));
//     int conunt=0;
//     for(int i=0;i<numsSize;i++)
//     {
//         conunt=0;
//         for(int j=0;j<numsSize;j++)
//         {
//             if(nums[i]>nums[j])
//             {
//                 conunt++;
//             }
//         }
//         res[i]=conunt;
//     }
//     return res;
// }
// int main(void)
// {
//     int nums[]={8,1,2,2,3};
//     int numsSize=sizeof(nums)/sizeof(nums[0]);
//     int returnSize=numsSize;
//     int *res=smallerNumbersThanCurrent(nums,numsSize,&returnSize);
//     for(int i=0;i<numsSize;i++)
//     {
//         printf("%d\n",res[i]);
//     }
//     return 0;
// }






// //1732. 找到最高海拔
// #include<stdio.h>

// int largestAltitude(int* gain, int gainSize)
// {
//     int temp=0;
//     int res=0;
//     for(int i=0;i<gainSize;i++)
//     {
//         temp=temp+gain[i];
//         if(res<temp)
//         {
//             res=temp;
//         }
//     }
//     return res;
// }

// int main(void)
// {
//     int gain[]={-5,1,5,0,-7};
//     int gainSize=sizeof(gain)/sizeof(gain[0]);
//     int res=largestAltitude(gain,gainSize);
//     printf("%d",res);
//     return 0;
// }






// //1464. 数组中两元素的最大乘积
// #include<stdio.h>
// int maxProduct(int* nums, int numsSize)
// {
//     int temp=0;
//     for(int i=0;i<numsSize-1;i++)
//     {
//         for(int j=i+1;j<numsSize;j++)
//         {
//             if(nums[i]>nums[j])
//             {
//                 temp=nums[i];
//                 nums[i]=nums[j];
//                 nums[j]=temp;
//             }
//         }
//     }
//     return (nums[numsSize-1]-1)*(nums[numsSize-2]-1);
// }
// int main(void)
// {
//     int nums[]={3,4,5,2};
//     int numsSize=sizeof(nums)/sizeof(nums[0]);
//     int res=maxProduct(nums,numsSize);
//     printf("%d",res);
//     return 0;
// }






// //2496. 数组中字符串的最大值
// #include<stdio.h>
// #include<string.h>
// #include<ctype.h>
// int ss(char *str)
// {
//     int len=strlen(str);
//     for(int i=0;i<len;i++)
//     {
//         if(!isdigit(str[i]))
//         {
//             return 0;
//         }
//     }
//     return 1;
// }
// int maximumValue(char** strs, int strsSize)
// {
//     int temp=0;
//     for(int i=0;i<strsSize;i++)
//     {
//         if(ss(strs[i]))
//         {
//             if(temp<atoi(strs[i]))
//             {
//                 temp=atoi(strs[i]);
//             }
//         }
//         else
//         {
//             if(temp<strlen(strs[i]))
//             {
//                 temp=strlen(strs[i]);
//             }
//         }
//     }
//     return temp;
// }
// int main(void)
// {
//     char *strs[] = {"alic3","bob","3","4","00000"};
//     int strsSize=sizeof(strs)/sizeof(strs[0]);
//     int res=maximumValue(strs,strsSize);
//     printf("%d",res);
//     return 0;
// }




// //1979. 找出数组的最大公约数
// #include<stdio.h>
// #include<string.h>
// #include<ctype.h>
// int findGCD(int* nums, int numsSize)
// {
//     int temp;
//     for(int i=0;i<numsSize-1;i++)
//     {
//         for(int j=i+1;j<numsSize;j++)
//         {
//             if(nums[i]>nums[j])
//             {
//                 temp=nums[i];
//                 nums[i]=nums[j];
//                 nums[j]=temp;
//             }
//         }
//     }
//     int nums1=nums[0];
//     int nums2=nums[numsSize-1];
//     int res;
//     for(int i=1;i<=nums1;i++)
//     {
//         if(nums2%i==0&&nums1%i==0)
//         {
//             res=i;
//         }
//     }
//     return res;
// }
// int main(void)
// {
//     int nums[]={2,5,6,9,10};
//     int numsSize=sizeof(nums)/sizeof(nums[0]);
//     int res=findGCD(nums,numsSize);
//     printf("%d",res);
//     return 0;
// }





// //1979. 找出数组的最大公约数
// #include<stdio.h>
// #include<string.h>
// #include<ctype.h>
// int gcd(int a, int b)
// {
//     return b==0?a:gcd(b,a%b);
// }
// int findGCD(int* nums, int numsSize)
// {
//     int minVla=nums[0];
//     int maxVla=nums[0];
//     for(int i=0;i<numsSize;i++)
//     {
//         if(nums[i]<minVla)
//         {
//             minVla=nums[i];
//         }
//         if(nums[i]>maxVla)
//         {
//             maxVla=nums[i];
//         }
//     }
//     return gcd(minVla,maxVla);
// }
// int main(void)
// {
//     int nums[]={2,5,6,9,10};
//     int numsSize=sizeof(nums)/sizeof(nums[0]);
//     int res=findGCD(nums,numsSize);
//     printf("%d",res);
//     return 0;
// }





//485. 最大连续 1 的个数
#include<stdio.h>
int findMaxConsecutiveOnes(int* nums, int numsSize)
{
    int count=0;
    int max;
    for(int i=0;i<numsSize;i++)
    {
        if(nums[i]==1)
        {
            count++;
            if(count>max)
            {
                max=count;
            }
        }
        else
        {
            count=0;
        }
    }
    return max;
}
int main(void)
{
    int nums[]={1,1,0,1,1,1};
    int numsSize=sizeof(nums)/sizeof(nums[0]);
    int res=findMaxConsecutiveOnes(nums,numsSize);
    printf("%d",res);
    return 0;
}
