#include <stdio.h>
#include <math.h>

int fact(int n){
    int f = 1, i;
    for(i=1;i<=n;i++) f *= i;
    return f;
}

int main(){
    int n, i;
    float x, sum = 0;

    printf("Enter value of x (in radians): ");
    scanf("%f",&x);

    printf("Enter number of terms: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        int power = 2*i + 1;
        float term = pow(x, power) / fact(power);

        if(i % 2 == 0)
            sum += term;
        else
            sum -= term;
    }

    printf("Sum of sine series = %.5f", sum);
    return 0;
}