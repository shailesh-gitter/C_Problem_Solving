#include<stdio.h>
typedef struct{
    int roll_no;
    char name[50];
    char gender;
}student;
int main(){
    student b[2]={
        {123, "shajahan", 'M'},
        {124, "mumthaj", 'F'}
    };
    FILE *fp;
    fp=fopen("student.dat","wb");
    if(fp==NULL){
        perror("Unable to open the file");
        return 1;
    }
    fwrite(b,sizeof(student),2,fp);
    fclose(fp);
    fp=fopen("student.dat","rb");
    if(fp==NULL){
        perror("Unable to open the file");
        return 1;
    }
    student temp;
    while((fread(&temp,sizeof(student),1,fp))==1){
        printf("Roll NO:%d\nName:%s\nGender:%c\n",temp.roll_no,temp.name,temp.gender);
    }
    fclose(fp);
    remove("student.dat");
    return 0;
}