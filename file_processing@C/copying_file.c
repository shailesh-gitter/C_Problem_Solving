#include<stdio.h>
int main(){
    FILE *fp,*fc;
    fp=fopen("data.txt", "w");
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
    fp=fopen("data.txt","r");
    fc=fopen("copy_data.txt","w");
    if(fp==NULL||fc==NULL){
        perror("Error in Opening!");
        return 1;
    }
    char line[100];
    printf("The File 1:\n");
    while(fgets(line,sizeof(line),fp)!=NULL){
        fputs(line,fc);
        printf("%s",line);
    }
    fclose(fp);
    fclose(fc);
    printf("The file 2:\n");
    fc=fopen("copy_data.txt","r");
    if(fc==NULL){
        perror("Error in Opening");
        return 1;
    }
    while(fgets(line,sizeof(line),fc)){
        printf("%s",line);
    }
    fclose(fc);
    remove("data.txt");
    remove("copy_data.txt");
    return 0;
}