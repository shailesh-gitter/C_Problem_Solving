#include<stdio.h>
#include<ctype.h>
int main(){
    FILE *fp = fopen("data.txt", "w");
    int c,vowels=0,consonants=0,lines=0,chars=0;
    if (fp == NULL) {
        perror("data.txt");
        return 1;
    }
    for (int i = 1; i <= 10; i++) {
        if (fprintf(fp, "Line %d: logged successfully\n", i) < 0) {
            perror("Write failed"); 
            break;
        }
    }
    fclose(fp); 
    fp=fopen("new_file.txt","r");
    while((c=fgetc(fp))!=EOF){
        chars++;
        if(c=='\n'){
            lines++;
        }
        else if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U'){
            vowels++;
        }
        else if(isalpha(c)>0){
            consonants++;
        }
    }
    rewind(fp);
    char line[100];
    while(fgets(line,sizeof(line),fp)!=NULL){
        printf("%s",line);
    }
    fclose(fp);
    printf("The Total Characters:%d",chars);
    printf("\nThe Total Lines:%d",lines);
    printf("\nThe Total Number of Vowels:%d",vowels);
    printf("\nThe Total Number of Consonants:%d\n",consonants);
    return 0;
}