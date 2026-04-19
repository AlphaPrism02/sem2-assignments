#include <stdio.h>
#include <math.h>

int main() {
    int n,i,prime=1;

    scanf("%d",&n);

    printf("Square = %d\n", n*n);
    printf("Cube = %d\n", n*n*n);
    printf("Square Root = %.2f\n", sqrt(n));

    for(i=2;i<n;i++)
        if(n%i==0) prime=0;

    if(prime) printf("Prime\n");
    else printf("Not Prime\n");

    return 0;
}