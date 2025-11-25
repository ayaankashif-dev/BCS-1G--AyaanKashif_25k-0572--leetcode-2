#include<stdio.h>

int main ()
{
    int num;
    scanf("%d",&num);
    char arr[100];
    scanf("%s",arr);
    for (int i = num; i >= 0; i--)
    {
        printf("%c",arr[i]);
    }
    



    return 0;
} 