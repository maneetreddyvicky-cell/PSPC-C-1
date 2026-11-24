#include <stdio.h>

int binarysearch(int a[], int low, int high, int k)
{
    int mid;
    if (low > high)
        return -1;
    mid = (low + high) / 2;
    if (a[mid] == k)
        return mid;
    else if (k < a[mid])
        return binarysearch(a, low, mid - 1, k);
    else
        return binarysearch(a, mid + 1, high, k);
}

int main()
{
    int a[100], n, key, i, res;
    printf("enter no.of elements ");
    scanf("%d", &n);
    printf("enter array elements in sorted order ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("enter the element to search \n");
    scanf("%d", &key);
    res = binarysearch(a, 0, n - 1, key);
    if (res == -1)
        printf("element is not found \n");
    else
        printf("element found at %d position", res + 1);
    return 0;
}
