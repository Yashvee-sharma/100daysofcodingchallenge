// Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.

/*
Sample Test Cases:
Input 1:
nums1 = [2,7,11,15] nums2 = [4,8,10]
Output 1:
2 4 7 8 10 11 15

Input 2:
nums1 = [1,2,7] nums2 = [9,10,17]
Output 2:
1 2 7 9 10 17

Input 3:
nums1 = [-10,-2,7] nums2 = [-3, -1, 7]
Output 3:
-10 -3 -2 -1 7 7

*/
#include <stdio.h>

int main() {
    int m, n;
    printf("Enter size of first sorted array m: ");
    if (scanf("%d", &m) != 1 || m <= 0) return 0;
    int a[m];
    printf("Enter elements of first array: ");
    for (int i = 0; i < m; i++) scanf("%d", &a[i]);

    printf("Enter size of second sorted array n: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    int b[n];
    printf("Enter elements of second array: ");
    for (int i = 0; i < n; i++) scanf("%d", &b[i]);

    int merged[m + n];
    int i = 0, j = 0, k = 0;
    while (i < m && j < n) {
        if (a[i] <= b[j]) merged[k++] = a[i++];
        else merged[k++] = b[j++];
    }
    while (i < m) merged[k++] = a[i++];
    while (j < n) merged[k++] = b[j++];

    for (int x = 0; x < m + n; x++) {
        if (x == 0) printf("%d", merged[x]);
        else printf(" %d", merged[x]);
    }
    printf("\n");

    return 0;
}
