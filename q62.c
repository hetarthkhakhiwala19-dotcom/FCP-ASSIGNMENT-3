#include <stdio.h>
int powerInt(int base,int exp) {
    int result=1; while(exp--) result*=base; return result;
}
int isArmstrong(int n) {
    int temp=n,digits=0,sum=0;
    if(n<0) return 0;
    if(n==0) digits=1;
    for(int x=n;x>0;x/=10) digits++;
    do { int d=temp%10; sum+=powerInt(d,digits); temp/=10; } while(temp>0);
    return sum==n;
}
int main(void) {
    int n; printf("Enter a number: "); scanf("%d",&n);
    if(isArmstrong(n)) printf("Armstrong number\n");
    else printf("Not an Armstrong number\n");
    return 0;
}