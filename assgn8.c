#include <stdio.h>

int main() {
    int i, pass = 1;
    float m[5], total = 0, avg;

    for(i=0;i<5;i++){
        scanf("%f",&m[i]);
        if(m[i] < 40) pass = 0;
        total += m[i];
    }

    avg = total/5;

    if(!pass) printf("Fail");
    else if(avg >= 75) printf("Distinction");
    else if(avg >= 60) printf("First Division");
    else if(avg >= 50) printf("Second Division");
    else printf("Third Division");

    return 0;
}