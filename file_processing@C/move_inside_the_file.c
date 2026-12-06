#include<stdio.h>
int main(){
    FILE* fp;
    long pos;
    int c;
    //creating lines inside a file named "FILE"
    fp=fopen("file.txt","w");
    if(fp==NULL){
        perror("The file is not opening!");
        return 1;
    }   
    fputs("abcdefg",fp);
    fclose(fp);
    fp=fopen("file.txt","rb");
    if(fp==NULL){
        perror("The File is not opening!");
        return 1;
    }
    fseek(fp,3,SEEK_SET);
    pos=ftell(fp);
    c=fgetc(fp);
    printf("FILE SEEK FROM INDEX 0->POS:%ld|CHAR:%c",pos,c);
    printf("\n");
    fseek(fp,2,SEEK_CUR);
    pos=ftell(fp);
    c=fgetc(fp);
    printf("FILE SEEK FROM INDEX 3+2->POS:%ld|CHAR:%c",pos,c);
    printf("\n");
    fseek(fp,-2,SEEK_END);
    pos=ftell(fp);
    c=fgetc(fp);
    printf("FILE SEEK FROM INDEX 4->POS:%ld|CHAR:%c",pos,c);
    printf("\n");
    rewind(fp);
    pos=ftell(fp);
    c=fgetc(fp);
    printf("FILE POSITION AFTER REWIND->POS:%ld|Char:%c",pos,c);
    printf("\n");
    fclose(fp);
    remove("file.txt");
    return 0;
}