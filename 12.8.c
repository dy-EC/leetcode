//1170.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int cmp(const void *a,const void *b)
{
    char x = *(char*)a;
    char y = *(char*)b;
    return (x - y);
}

int main()
{
    char str[] = "cbd";
    qsort(str, strlen(str), sizeof(char), cmp);
    printf("%s\n", str);
    return 0;
}