#include <stdio.h>
int main(void){
    char letter;
    printf("enter a letter");
    scanf("%c",&letter);
    switch(letter){
        case 'a':printf("your letter is a vowel");
        break;
        case 'A':printf("your letter is a vowel");
        break;
        case 'e':printf("your letter is a vowel");
        break;
        case 'E':printf("your letter is a vowel");
        break;
        case 'I':printf("your letter is a vowel");
        break;
        case 'O':printf("your letter is a vowel");
        break;
        case 'o':printf("your letter is a vowel");
        break;
        case 'U':printf("your letter is a vowel");
        break;
        case 'u':printf("your letter is a vowel");
        break;
        default:printf("your letter is a consonant");
        break;
    }
}