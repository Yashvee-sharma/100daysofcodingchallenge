// Q109: Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.

/*
Sample Test Cases:
Input 1:
arr[100, 200, 300, 400] = , k = 2
Output 1:
700
Explanation 1:
arr2 + arr3 = 700, which is maximum.

Input 2:
arr[1, 4, 2, 10, 23, 3, 1, 0, 20] = , k = 4
Output 2:
39
Explanation 2:
arr1 + arr2 + arr3 + arr4 = 39, which is maximum.

Input 3:
arr[100, 200, 300, 400] = , k = 1
Output 3:
400
Explanation 3:
arr3 = 400, which is maximum.

*/
#include <stdio.h>

int main() {
    int n, k;
    printf("Enter size n: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    if (k > n || k <= 0) {
        printf("0\n");
        return 0;
    }

    long long window_sum = 0;
    for (int i = 0; i < k; i++) window_sum += arr[i];

    long long max_sum = window_sum;
    for (int i = k; i < n; i++) {
        window_sum += arr[i] - arr[i - k];
        if (window_sum > max_sum) max_sum = window_sum;
    }

    printf("%lld\n", max_sum);
    return 0;
}
