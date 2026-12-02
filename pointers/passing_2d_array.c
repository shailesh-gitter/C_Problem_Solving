#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void display(char **a);
int main(){
    char **s=malloc(10*sizeof(char*));
    if(s==NULL){
        return 1;
    }
    for(int i=0;i<10;i++){
        *(s+i)=calloc(10,sizeof(char));
        if(s[i]==NULL){
            for(int j=0;i<j;j++){
                free(s[j]);
            }
            free(s);
            return 1;
        }
        if(fgets(s[i],sizeof(s[i]),stdin)==NULL){
            for(int j=0;i<j;j++){
                free(s[j]);
            }
            free(s);
            return 1;
        }
        s[i][strcspn(s[i],"\n")]='\0';
    }
    display(s);
    for (int i = 0; i < 10; i++)
    {
        free(s[i]);
    }
    free(s);
    return 0;
}
void display(char **a){
    for(int i=0;i<10;i++){
        printf("%s\n",*(a+i));
    }
}