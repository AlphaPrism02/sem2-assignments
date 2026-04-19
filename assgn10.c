#include <stdio.h>
#include <math.h>

int main() {
    int choice, n;
    float x,y;

    printf("1.Add 2.Sub 3.Mul 4.Div 5.Power 6.Factorial\n");
    scanf("%d",&choice);

    if(choice<=4){
        scanf("%f %f",&x,&y);
    }

    switch(choice){
        case 1: printf("%.2f",x+y); break;
        case 2: printf("%.2f",x-y); break;
        case 3: printf("%.2f",x*y); break;
        case 4: printf("%.2f",x/y); break;
        case 5: scanf("%f %f",&x,&y); printf("%.2f",pow(x,y)); break;
        case 6:
            scanf("%d",&n);
            int f=1,i;
            for(i=1;i<=n;i++) f*=i;
            printf("%d",f);
    }
    return 0;
}