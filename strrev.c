#include<stdio.h>
#include<string.h>

int main(){

    char word[] = "priyanshu";

    char ReverseString[sizeof(word)];

    int length = strlen(word);

    int i,j;

    for ( i = length-1, j = 0; i >= 0; i--, j++)
    {
        ReverseString[j] = word[i];

    }

    ReverseString[j] = '\0';

    printf("\n the ReverseString is %s", ReverseString);

    return 0;
}