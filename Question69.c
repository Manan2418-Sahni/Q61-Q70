//Q69: Find the second largest element in an array.

/*
Sample Test Cases:
Input 1:
5
10 20 30 40 50
Output 1:
40

*/
#include<stdio.h>
int main() {
    int n;
    printf("Enter total elements");
    scanf("%d",&n);
    int a[n];
    for (int i=0; i<n; i++) {
        scanf("%d",&arr[i]);
    }
    int max = arr[0];
    int second_max = -999999;
    for (int i=0; i<n; i++) {
        int val=arr[i];
        if (val > max) {
            second_max=max;
            max=val;
        }
        else if (val > second_max && val < max) {
            second_max=val;
        }
    }
        printf("second largest is %d",second_max);
        return 0;n
    


}