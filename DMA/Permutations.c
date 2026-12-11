#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int next_permutation(int n, char **s)
{
    int large_index_i=-1;
    int large_index_j=0;
    for(int i=n-2;i>=0;i--){
        if(strcmp(s[i],s[i+1])<0){
            large_index_i=i;
            break;
        }
    }
    if(large_index_i==-1){
        return 0;
    }
    for(int i=n-1;i>=large_index_i+1;i--){
        if(strcmp(s[large_index_i],s[i])<0){
           large_index_j=i;
           break; 
        }
    }
    char* temp;
    temp=s[large_index_i];
    s[large_index_i]=s[large_index_j];
    s[large_index_j]=temp;
    int left=large_index_i+1;
    int right=n-1;
    while(left<right){
        temp=s[left];
        s[left]=s[right];
        s[right]=temp;
        left++;
        right--;
    }
    return 1;
}

int main()
{
	char **s;
	int n;
    printf("Enter the Number of words:");
	if(scanf("%d", &n)!=1){
        printf("Invalid Input\n");
        return 1;
    }
	s = calloc(n, sizeof(char*));
    printf("Enter the Strings Down.....\n");
	for (int i = 0; i < n; i++)
	{
		s[i] = calloc(11, sizeof(char));
		scanf("%s", s[i]);
	}
	do
	{
		for (int i = 0; i < n; i++)
			printf("%s%c", s[i], i == n - 1 ? '\n' : ' ');
	} while (next_permutation(n, s));
	for (int i = 0; i < n; i++)
		free(s[i]);
	free(s);
	return 0;
}