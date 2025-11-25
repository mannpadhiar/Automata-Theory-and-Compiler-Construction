#include<stdio.h>

void main(){
    FILE *f1,*f2;

    f1 = fopen("temp2.txt","r");
    f2 = fopen("temp.txt","a");
    char c;

    while(fscanf(f1,"%c",&c) == 1){
        fputc(c,f2);
    }
}