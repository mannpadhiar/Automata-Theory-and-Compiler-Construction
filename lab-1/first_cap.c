#include<stdio.h>

void main(){
    FILE *f;

    f = fopen("temp.txt","r");

    char c,c1;

    while(fscanf(f,"%c",&c) == 1){
        if(c1 == NULL || c1 == ' ' || c1 == '\n'){
            printf("%c",c - 32);
        }else{
            printf("%c",c);
        }
        c1 = c;
    }
}