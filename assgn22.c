#include <stdio.h>
#include <string.h>

int main(){
    char s1[100], s2[100];
    int choice;

    printf("Enter string 1: ");
    scanf("%s", s1);

    printf("Enter string 2: ");
    scanf("%s", s2);

    printf("\n1.Length\n2.Copy\n3.Concat\n4.Compare\n5.Reverse\n");
    scanf("%d",&choice);

    switch(choice){
        case 1:
            printf("Length = %lu", strlen(s1));
            break;

        case 2:
            strcpy(s2, s1);
            printf("Copied string: %s", s2);
            break;

        case 3:
            strcat(s1, s2);
            printf("Concatenated: %s", s1);
            break;

        case 4:
            if(strcmp(s1,s2)==0)
                printf("Equal");
            else
                printf("Not Equal");
            break;

        case 5:
            strrev(s1);
            printf("Reversed: %s", s1);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}