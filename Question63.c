//Q63: Merge two arrays.

/*
Sample Test Cases:
Input 1:
3
1 2 3
2
4 5
Output 1:
1 2 3 4 5

*/
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the no. of elements");
    scanf("%d",&n);
    int arr1[n];
    printf("Enter the elements");
    for (int i=0; i<n; i++) {
        scanf("%d",&arr1[i]);
    }
    int p;
    printf("Enter the no. of elements");
    scanf("%d",&p);
    int arr2[p];
    printf("Enter the elements");
    for (int j=0; j<p; j++) {
        scanf("%d",&arr2[j]);
    }
    int merged(n+p);
    for (int i=0; i<n; i++) {
        merged[i]=arr1[i];
    }
    for (int j=0; j<p; j++) {
        merged[n+j]=arr2[j];
    }
    printf("Merged Array: ");
    for (int i=0; i<n+p; i++) {
        printf("%d",merged[i]);
    }
    return 0;
}