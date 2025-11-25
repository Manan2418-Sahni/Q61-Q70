//Q61: Search for an element in an array using linear search.

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
3
Output 1:
Found at index 2

Input 2:
4
10 20 30 40
25
Output 2:
-1

*/
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of arrays");
    scanf("%d",&n);
    int arr[n];
    printf("The elements of n are: ");
    for (int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }
    int data;
    int found=0;
    for (int i=0; i<n; i++) 
    {
        if(arr[i]==data)
        {
            printf("Element found at index: %d");
            found=1;
            break;
        }
    }
    if (found==0) {
        printf("Element not found");
    }
    return 0;


}