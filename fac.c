#include<stdio.h>
int rec(int x){
    if(x == 0){
        return 1;
    }
    else{
        return x * rec(x-1);
    }
}
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int re = fac(n);
    printf("Factorial of %d is %d",n,re);
    return 0;
}