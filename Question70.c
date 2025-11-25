//Q70: Rotate an array to the right by k positions.

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
2
Output 1:
4 5 1 2 3

*/
#include <stdio.h>

int main() {
    int a[100], n, k, i;

    scanf("%d", &n);          // size
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);   // array

    scanf("%d", &k);          // how many rotations

    k = k % n;                // handle large k

    // make a temp array
    int temp[100];

    // last k elements go to start
    for (i = 0; i < k; i++)
        temp[i] = a[n - k + i];

    // remaining elements shift right
    for (i = k; i < n; i++)
        temp[i] = a[i - k];

    // copy back
    for (i = 0; i < n; i++)
        a[i] = temp[i];

    // print
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}