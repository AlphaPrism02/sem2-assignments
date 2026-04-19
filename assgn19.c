#include <stdio.h>
#include <string.h>

struct employee {
    char name[50], designation[50], gender;
    int doj;
    float salary;
};

int main(){
    int n, i, male=0, female=0, highSalary=0, asstManager=0;
    struct employee e[100];

    printf("Enter number of employees: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nEnter details (name designation gender(M/F) year salary): ");
        scanf("%s %s %c %d %f", e[i].name, e[i].designation,
              &e[i].gender, &e[i].doj, &e[i].salary);

        if(e[i].gender=='M') male++;
        else female++;

        if(e[i].salary > 10000) highSalary++;

        if(strcmp(e[i].designation,"AsstManager")==0)
            asstManager++;
    }

    printf("\nTotal Employees: %d", n);
    printf("\nMale: %d Female: %d", male, female);
    printf("\nSalary > 10000: %d", highSalary);
    printf("\nAsst Manager: %d", asstManager);

    return 0;
}