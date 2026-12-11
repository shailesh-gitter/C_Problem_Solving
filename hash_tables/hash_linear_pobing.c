#include<stdio.h>
#include<stdbool.h>
#define TABLE_MAX 10
#define EMPTY -1
#define DELETED -2
typedef struct{
    int key;
    int value;
}hashentry;
hashentry s[TABLE_MAX];
bool insert(int key,int value);
int hashfunction(int key);
void init(void);
int searcher(int key);
bool delete(int key);
int main(){
    int n;
    init();
    if(!insert(12,200)) printf("unsuccessful insertation\n");
    if(!insert(23,300)) printf("Unsuccessful insertation\n");
    if(!insert(32,400)) printf("unsuccessful insertation\n");
    printf("Enter a Key to search:");
    scanf("%d",&n);
    int index=searcher(n);
    printf("THe index is %d\n",index);
    printf("Enter a Key to delete:");
    scanf("%d",&n);
    if(delete(n)) printf("Successful Deletion\n");
    else printf("Unsucessful deletion\n");
    return 0;
}
bool insert(int key,int value){
    int index=hashfunction(key);
    int startindex=index;
    while(s[index].key!=EMPTY && s[index].key!=DELETED){
        if(key==s[index].key){
            s[index].value=value;
            return true;
        }
        index=(index+1)%TABLE_MAX;
        if(index==startindex){
            return false;
        }
    }
    s[index].key=key;
    s[index].value=value;
    return true;
}
void init(void){
    for(int i=0;i<TABLE_MAX;i++){
        s[i].key=EMPTY;       
    }
}
int hashfunction(int key){
    int index=key % TABLE_MAX;
    return index<0 ? index+TABLE_MAX:index;
}
int searcher(int key){
    int index=hashfunction(key);
    int startindex=index;
    while(s[index].key!=EMPTY){
        if(key==s[index].key){
            return index;
        }
        index=(index+1)%TABLE_MAX;
        if(index==startindex){
            break;
        }
    }
    return -1;
}
bool delete(int key){
    int index=hashfunction(key);
    int startindex=index;
    while(s[index].key!=EMPTY){
        if(key==s[index].key){
            s[index].key=DELETED;
            s[index].value=DELETED;   
            return true;
        }
        index=(index+1)%TABLE_MAX;
        if(index==startindex){
            break;
        }
    }
    return false;
}