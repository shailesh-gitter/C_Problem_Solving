#include<stdio.h>
#include<ctype.h>
void display(int n);
int main(){
    int n;
    int dig;
    int k=0;
    int digit_array[10];
    printf("Enter Number:");
    while((dig=getchar())!='\n'&& dig!=EOF && k<9){
        if(isdigit(dig)){
            digit_array[k]=dig;
            k++;
        }
    }
    digit_array[k]='\n';
    printf("\n");
    for(int i=0;i<k;i++){
        display(digit_array[i]);
    }
    printf("\n");
    return 0;
}
int calls=0;
char segmentarray[10][40]={"s\ts\ts\t","s\ts\ts\t","s\ts\ts\t"};
void display(int n){
    calls++;
    int i=n-1;
    for(int j=0;segmentarray[i][j]!='\0';j++){
        printf("\033[%d;%dH",j+1;j*calls);
        putchar(segmentarray[i][j]);
    }
    
}