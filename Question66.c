//Q66: Insert an element in a sorted array at the appropriate position.

/*
Sample Test Cases:
Input 1:
5
1 2 4 5 6
3
Output 1:
1 2 3 4 5 6

*/
#include<stdio.h>
int main()
{
    int arr[100],n,e,i;
    scanf("%d",&n);
    for(i=0; i<n; i++) {
        scanf("%d",&arr[i]);
    }
    scanf("%d",&e);
    i = n-1;
    while (i>=0 && a[i] > e) {
        arr[i + 1] = a[i];
        i--;
    }
    a[i + 1] = e; 
    n++;

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
