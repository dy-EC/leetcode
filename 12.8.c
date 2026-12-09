//1170.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int f(char* a) {
    int min = 1000;
    int n = 0;
    for (int i = 0; a[i] != '\0'; i++) {
        if (min > a[i]) {
            min = a[i];
            n = 0;
        }
        if (a[i] == min) {
            n++;
        }
    }
    return n;
}
static int cmp(const void* a, const void* b) {
    return *(int*)a - *(int*)b;
}
int* numSmallerByFrequency(char** queries,
                           int queriesSize,
                           char** words,
                           int wordsSize,
                           int* returnSize);

int main() 
{
    char* queries[] = {"bbb", "cc"};
    int queriesSize = 2;
    char* words[] = {"a", "aa", "aaa", "aaaa"};
    int wordsSize = 4;
    int returnSize;
    int *arr=numSmallerByFrequency(queries, queriesSize, words, wordsSize, &returnSize);
    for (int i = 0; i < returnSize;i++)
    {
        printf("%d\n", arr[i]);
    }
        return 0;
}

int* numSmallerByFrequency(char** queries,
                           int queriesSize,
                           char** words,
                           int wordsSize,
                           int* returnSize) {
    int* arrq = (int*)malloc(queriesSize * sizeof(int));
    int* arrw = (int*)malloc(wordsSize * sizeof(int));
    int* retarr = (int*)malloc(queriesSize * sizeof(int));
    *returnSize = queriesSize;
    for (int i = 0; i < queriesSize; i++) {
        arrq[i] = f(queries[i]);
    }
    for (int i = 0; i < wordsSize; i++) {
        arrw[i] = f(words[i]);
    }
    qsort(arrw, wordsSize, sizeof(int), cmp);

    for (int i = 0; i < queriesSize; i++) {
        int left = 0;
        int right = wordsSize - 1;
        while (left <= right) {
            int mid = (left + right) / 2;
            if (arrw[mid] > arrq[i]) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        // if(right>=0&&left<=wordsSize)
        // {
        // if(arrw[right]==arrq[i])
        // {
        retarr[i] = wordsSize - right - 1;
        // }else{
        //     retarr[i]=wordsSize-right-1;
        // }
        // }else if(right<0)
        // {
        //     retarr[i]=wordsSize;
        // }else if(left=)
    }
    free(arrq);
    free(arrw);
    return retarr;
}