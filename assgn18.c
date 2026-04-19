#include <stdio.h>
#include <string.h>

int main(){
    char s1[100], s2[100];

    printf("Enter string 1: ");
    scanf("%s", s1);

    printf("Enter string 2: ");
    scanf("%s", s2);

    // Length
    printf("Length = %lu\n", strlen(s1));

    // Reverse
    strrev(s1);
    printf("Reversed = %s\n", s1);
    strrev(s1); // restore

    // Compare
    if(strcmp(s1,s2)==0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    // Palindrome
    char temp[100];
    strcpy(temp, s1);
    strrev(temp);

    if(strcmp(s1,temp)==0)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    // Substring
    if(strstr(s1,s2))
        printf("Substring found\n");
    else
        printf("Substring not found\n");

    return 0;
}