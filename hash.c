// //633. 平方数之和
// #include<stdio.h>
// #include<stdbool.h>
// #include<math.h>
// bool judgeSquareSum(int c)
// {
//     long long left=0;
//     long long right=sqrt(c);
//     while(left<=right)
//     {
//         if(right*right+left*left<c)
//         {
//             left++;
//         }
//         else if (right*right+left*left>c)
//         {
//             right--;
//         }
//         else
//         {
//             return true;
//         }
//     }
//     return false;
// }

// int main(void)
// {
//     bool res=judgeSquareSum(5);
//     printf("%d\n",res);
//     return 0;
// }




// //349. 两个数组的交集
// #include<stdio.h>
// #include<stdbool.h>
// #include<math.h>
// #include<stdlib.h>

// int* intersection(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize)
// {
//     int temp;
//     int count=0;
//     int len=nums1Size>nums2Size?nums2Size:nums1Size;
//     int *arr=(int*)malloc(sizeof(int)*1001);
//     int *res=(int*)malloc(sizeof(int)*len);
//     for(int i=0;i<nums1Size;i++)
//     {
//         temp=nums1[i];
//         arr[temp]=1;
//     }
//     for(int i=0;i<nums2Size;i++)
//     {
//         temp=nums2[i];
//         if(arr[temp]==1)
//         {
//             res[count++]=temp;
//             arr[temp]=0;
//         }
//     }
//     *returnSize=count;
//     return res;
// }
// int main(void)
// {
//     int nums1[]={1,2,2,1};
//     int nums2[]={9,2,4,9,8,4};
//     int nums1Size=sizeof(nums1)/sizeof(nums1[0]);
//     int nums2Size=sizeof(nums2)/sizeof(nums2[0]);
//     int returnSize=0;
//     int *res=intersection(nums1,nums1Size,nums2,nums2Size,&returnSize);
//     for(int i=0;i<returnSize;i++)
//     {
//         printf("%d",res[i]);
//     }
//     return 0;
// }




//349. 两个数组的交集
#include<stdio.h>
#include<stdbool.h>
#include<math.h>
#include<stdlib.h>

int longestConsecutive(int* nums, int numsSize)
{
    int res;
    for(int i=0;i<numsSize;i++)
    {
        
    }
}
int main(void)
{
    int nums[]={1,2,2,1};
    int numsSize=sizeof(nums)/sizeof(nums[0]);
    int res=longestConsecutive(nums,numsSize);
    printf("%d",res);
    return 0;
}