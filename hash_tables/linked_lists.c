#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>
#define TABLE_SIZE 12
typedef struct node{
    char* key;
    int value;
    struct node *next;
}node;
node* bucket[TABLE_SIZE];
//hash generator
unsigned long hashfunction(const char* key);

//new node creator function
node* createnode(const char* key, int value);

//inserting keys and values into the node
bool insertstring(const char* key, int value);

//search the node with the key and returns value
node* searchstring(const char* key);

//free the whole table and the memory allocated in the heap
void freetable(void);

int main(void){
    int i=1;

    if(insertstring("alpha",200)) printf("Successful Insertation  %d\n",i++);
    else printf("unsuccessful insertation\n");

    if(insertstring("beta",300)) printf("Successful Insertation  %d\n",i++);
    else printf("unsuccessful insertation\n");

    if(insertstring("gamma",400)) printf("Successful Insertation  %d\n",i++);
    else printf("unsuccessful insertation\n");

    char key[50];
    printf("Enter the key to search:");
    if(scanf("%49s",key)!=1){
        printf("Enter Only Valid Keys!\n");
        return 1;
    }
    node *result= searchstring(key);
    if (result != NULL) {
        printf("Value of Key(%s) is: %d\n", result->key, result->value);
    } else {
        printf("Key '%s' not found in the table.\n", key);
    }

    freetable();

    return 0;
}
//djb2 algorithm
unsigned long hashfunction(const char* key){
    unsigned long hash = 5381;
    int c;
    while((c=*key++)){
        hash=((hash << 5) + hash) + c;
    }
    return hash % TABLE_SIZE;
}

node* createnode(const char* key, int value){
    node *newnode=malloc(sizeof(node));
    if(!newnode) return NULL;

    newnode->key=malloc(strlen(key)+1);
    if(!(newnode->key)){
        free(newnode);
        return NULL;
    }

    strcpy(newnode->key,key);
    newnode->value=value;
    newnode->next=NULL;
    return newnode;
}

bool insertstring(const char* key,int value){
    unsigned long index=hashfunction(key);
    node *temp=bucket[index];

    while(temp!=NULL){
        if(strcmp(temp->key,key)==0){
            temp->value=value;
            return true;
        }
        temp=temp->next;
    }

    node *newnode=createnode(key,value);
    if(newnode){
        newnode->next=bucket[index];
        bucket[index]=newnode;
        return true;
    }

    return false;
}

node* searchstring(const char* key){
    unsigned long index=hashfunction(key);
    node* temp=bucket[index];

    while(temp!=NULL){
        if(strcmp(temp->key,key)==0){
            return temp;
        }
        temp=temp->next;
    }

    return NULL;
}
 
void freetable(void){
    for(int i=0;i<TABLE_SIZE;i++){
        node* current=bucket[i];
        while(current!=NULL){
            node* temp=current;
            current=current->next;
            free(temp->key);
            free(temp);
        }
        bucket[i]=NULL;
    }
}

