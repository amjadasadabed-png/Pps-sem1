#include<stdio.h>

int main()
{
    char str[100];
    char *pt;
    int i=0;

    printf("Enter any string:");
    fgets(str,sizeof(str),stdin);

    pt=str;

    while(*pt!='\0')
    {
        i++;
        pt++;
    }
    printf("length of string =%d",i);

    return 0;
}
