//c program to demonstrate tail recursion
#include <stdio.h>
int factorial(int n, int a){
    if(n==0){
        return a;
    }
    else{
        return factorial(n-1, n*a);
    }
}
int main(){
    printf("Factorial of 5 is %d\n", factorial(5, 1));
}
