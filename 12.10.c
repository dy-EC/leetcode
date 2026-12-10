//658
#include<stdio.h>
#include<stdlib.h>

static int cmp(const void* a, const void* b) {
    return ((*(int*)a > *(int*)b) - (*(int*)a < *(int*)b));
}
int* findClosestElements(int* arr, int arrSize, int k, int x, int* returnSize);

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int arrSize = 5;
    int k = 4;
    int x = 3;
    int returnSize;
    int* rarr = findClosestElements(arr, arrSize, k, x, &returnSize);
    for (int i = 0; i < returnSize;i++)
    {
        printf("%d\n", rarr[i]);
    }
    free(rarr); 
    return 0;
}

int* findClosestElements(int* arr, int arrSize, int k, int x, int* returnSize) {
    *returnSize = k;
    int* retarr = (int*)malloc(k * sizeof(int));

    int left = 0;
    int right = arrSize - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] > x) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    if (right >= 0 && arr[right] == x) {
        retarr[0] = arr[right];
        right -= 1;
        int n = k - 1;
        int i = 1;
        while (n > 0) {
            if (right < 0 || left >= arrSize) {
                if (right < 0) {
                    int b = arr[left];
                    retarr[i] = b;
                    i++;
                    n--;
                    left += 1;
                } else {
                    int a = arr[right];
                    retarr[i] = a;
                    i++;
                    n--;
                    right -= 1;
                }
            } else {
                int a = arr[right];
                int b = arr[left];
                if (x - a < b - x) {
                    retarr[i] = a;
                    i++;
                    n--;
                    right -= 1;
                } else if (x - a > b - x) {
                    retarr[i] = b;
                    i++;
                    n--;
                    left += 1;
                } else {
                    retarr[i] = a;
                    i++;
                    n--;
                    right -= 1;
                }
            }
        }
    } else {
        int n = k;
        int i = 0;
        while (n > 0) {
            if (right < 0 || left >= arrSize) {
                if (right < 0) {
                    int b = arr[left];
                    retarr[i] = b;
                    i++;
                    n--;
                    left += 1;
                } else {
                    int a = arr[right];
                    retarr[i] = a;
                    i++;
                    n--;
                    right -= 1;
                }
            } else {
                int a = arr[right];
                int b = arr[left];
                if (x - a < b - x) {
                    retarr[i] = a;
                    i++;
                    n--;
                    right -= 1;
                } else if (x - a > b - x) {
                    retarr[i] = b;
                    i++;
                    n--;
                    left += 1;
                } else {
                    retarr[i] = a;
                    i++;
                    n--;
                    right -= 1;
                }
            }
        }
    }
    qsort(retarr, k, sizeof(int), cmp);
    return retarr;
}