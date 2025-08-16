#include <stdio.h>
void namaste();
void bonjour();

int main(){
    
    printf("Enter a language(french-f/hindi-h):");
    char ch;
    scanf("%c",&ch);
    if(ch=='f'){
        bonjour();
    }else{
        namaste();
    }
    return 0;
}

void namaste(){
     printf("Namaste\n");
}
void bonjour(){
     printf("bonjour\n");
}
