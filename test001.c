////hot001
// #include "stdio.h"
// #include "stdlib.h"
// int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
//     *returnSize = 2;
//     int *result = (int *)malloc(sizeof(int)*(*returnSize));
//     for(int i=0;i<numsSize;i++)
//     {
//         for(int j=i+1;j<numsSize;j++)
//         {
//             if(nums[i]+nums[j] == target)
//             {
//                 result[0] = i;
//                 result[1] = j;
//                 return result;
//             }
//         }
//     }
//     free(result);
//     return NULL;
// }

// int main(void)
// {
//     int nums[4] = {2,7,11,15};
//     int target = 9;
//     int returnSize = 2;
//     int* result = twoSum(nums, 4, target, &returnSize);
//     printf("Found indices: %d and %d\n", result[0], result[1]);
//     printf("1111");
//     return 0;
// }




//hot002
//时间复杂度O(N2)
// #include "stdio.h"
// #include "stdlib.h"

// int maxSubArray(int* nums, int numsSize) {
//     int sum = 0;
//     int result = -100000;
//     for(int i=0;i<numsSize;i++)
//     {
//         for(int j=i;j<numsSize;j++)
//         {
//             sum = sum+nums[j];
//             if(result < sum)
//             {
//                 result = sum;
//             }
//         }
//         sum = 0;    
//     }
//     return result;
// }
// int main(void)
// {
//     int result = 0;
//     int numsSize = 5;
//     int nums[5] = {5,4,-1,7,8};
//     result = maxSubArray(nums, numsSize);
//     printf("result = %d",result);
//     return 0;
// }





// #include "stdio.h"
// #include "stdlib.h"

// int maxSubArray(int* nums, int numsSize) {
//     int current_sum = nums[0];
//     int max_sum = nums[0];
//     for(int i=1;i<numsSize;i++)
//     {
//         if(current_sum + nums[i] > nums[i])
//         {
//             current_sum = current_sum + nums[i];
//         }
//         else
//         {
//             current_sum = nums[i];
//         }

//         if (current_sum > max_sum) 
//         {
//             max_sum = current_sum;
//         }
//     }
//     return max_sum;
// }
// int main(void)
// {
//     int result = 0;
//     int numsSize = 5;
//     int nums[5] = {5,4,-1,7,8};
//     result = maxSubArray(nums, numsSize);
//     printf("result = %d",result);
//     return 0;
// }