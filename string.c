// //520. 检测大写字母
// #include<stdio.h>
// #include<string.h>
// #include<stdlib.h>
// #include<stdbool.h>
// #include <ctype.h>
// bool detectCapitalUse(char* word)
// {
//     size_t len=strlen(word);
//     int *arr=(int*)malloc(sizeof(int)*len);
//     int sum=0;
//     for(int i=0;i<len;i++)
//     {
//         if(isupper(word[i]))
//         {
//             arr[i]=1;
//         }
//         else
//         {
//             arr[i]=0;
//         }
//         sum=sum+arr[i];
//     }
//     if(sum==0||sum==len)
//     {
//         return 1;
//     }
//     else if(sum==1&&arr[0]==1)
//     {
//         return 1;
//     }
//     else
//     {
//         return 0;
//     }
// }
// int main(void)
// {
//     bool res=detectCapitalUse("USA");
//     printf("%d",res);
//     return 0;
// }



// //125. 验证回文串
// #include<stdio.h>
// #include<stdbool.h>
// #include <string.h>
// bool isPalindrome(char* s)
// {
//     size_t lens=strlen(s);
//     char ss[lens+1];
//     int count = 0;
//     for(int i=0;i<lens;i++)
//     {
//         if((48<=s[i]&&s[i]<=57)||(97<=s[i]&&s[i]<=122))
//         {
//             ss[count++]=s[i];
//         }
//         else if(65<=s[i]&&s[i]<=90)
//         {
//             ss[count++]=s[i]+32;
//         }
//         else
//         {

//         }
//     }
//     ss[count]='\0';
//     printf("%s",ss);
//     int first=0,end=strlen(ss)-1;
//     for(int i=0;i<strlen(ss);i++)
//     {
//         if(ss[first]==ss[end])
//         {
//             first++;
//             end--;
//         }
//         else
//         {
//             return false;
//         }
//     }
//     return true;
// }

// int main(void)
// {
//     char *s="race a car";
//     bool flag=isPalindrome(s);
//     printf("%d",flag);
//     return 0;
// }





//14. 最长公共前缀
#include<stdio.h>
#include<stdbool.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize)
{
    if(strsSize == 0) return "";
    char *prefix = strs[0];
    for(int i = 1; i < strsSize; i++)
    {
        int j = 0;
        
        // 4. 核心循环：
        // 只要两个字符串都没结束，且字符相等，就继续往后走
        while(prefix[j] != '\0' && strs[i][j] != '\0' && prefix[j] == strs[i][j]) {
            j++;
        }

        // 5. 循环停下来的位置 j，就是第一个不一样的地方
        // 直接在这里写入结束符 '\0'，把 prefix 截断
        prefix[j] = '\0';

        // 优化：如果截断后 prefix 已经是空的了，后面就不用比了
        if(prefix[0] == '\0') return "";
    }

    return prefix;

}

int main(void)
{
    char *strs[]={"flower","flow","flight"};
    int strsSize=sizeof(strs)/sizeof(strs[0]);
    char *res="";
    res=longestCommonPrefix(strs,strsSize);
    printf("strsSize=%d\n",strsSize);
    printf("res=%s\n",res);
    return 0;
}