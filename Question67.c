//Q67: Insert an element in an array at a given position.

/*
Sample Test Cases:
Input 1:
4
10 20 30 40
2 15
Output 1:
10 20 15 30 40

*/
#include <stdio.h>

int main() {
    int a[100], n, pos, x, i;

    scanf("%d", &n);          // size of array

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);   // array elements

    scanf("%d %d", &pos, &x); // position and element

    // shift elements to right
    for (i = n; i >= pos; i--) {
        a[i] = a[i - 1];
    }

    a[pos] = x;  // insert element
    n++;

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}