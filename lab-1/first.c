#include<stdio.h>
void main(){
    FILE *f;

    f = fopen("temp.txt","r");

    char c;
    c = fgetc(f);

    int lc = 0,tc = 0,sc = 0,cc = 0;


    while(c != EOF){
        cc++;

        if(c == '\t'){
            tc++;
        }else if(c == ' '){
            sc++;
        }else if(c == '\n'){
            lc++;
        }
        c = fgetc(f);
    }
    lc++;
    printf("line are : %d ,\ntabs are : %d,\nsapces are: %d,\nchar are : %d,",lc,tc,sc,cc);
}