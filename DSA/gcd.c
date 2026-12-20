//function to calculater the greatest common divisor of two numbers
//gcd(p,q) = q if q exactly divides p
//gcd(p, q) = gcd(q, p mod q) if q != p

#include <stdio.h>
int main(){
    int p, q;
    printf("Enter two numbers: ");
    scanf("%d %d", &p, &q);
    printf("GCD of %d and %d is %d\n", p, q, gcd(p, q));
}
int gcd(int p, int q){
    if(q==0){
        return p;
    }
    else{
        return gcd(q, p%q);
    }
    return 0;   
}
