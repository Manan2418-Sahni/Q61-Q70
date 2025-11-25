//Find the digit that occurs the most times in an integer number.
#include<stdio.h>
int main() {
    long long num;
    int freq[10]={0};
    int digit , maxfreq = 0 , result = 0;
    printf("Enter an integer: ");
    scanf("%lld",&num);
    if (num < 0) num = -num;
    while (num > 0) {
        digit = num % 10;
        freq[digit]++;
        num /= 10;
    }
    for (int i=0; i<10; i++) {
        if (freq[i]>maxfreq) {
        maxfreq = freq[i];
        result = i;
    }
}
printf("digit occuring most times:%d\n",result);
printf("it occurs %d times");
return 0;
}