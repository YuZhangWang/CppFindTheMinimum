/***********************************
 @author: YuZhangWang
 @date: 2022/6/18 10:35:21
 @link: https://www.yuzhang.wang/
***********************************/
#include <stdio.h>

int main()
{
    int A, B, C, M;
    printf("请输入三个数a,b,c");
    scanf("%d,%d,%d", &A, &B, &C);
    M = A;
    if (M > B)
    {
        M = B;
    }
    if (M > C)
    {
        M = C;
    }
    printf("m=%d\n", M);
    return 0;
}