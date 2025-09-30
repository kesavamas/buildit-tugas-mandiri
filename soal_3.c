#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <stdbool.h>

int main(){
    char arr[1001];
    bool track[300] = {0};
    char newStr[300][71];
    fgets(arr,sizeof(arr),stdin);
    arr[strcspn(arr, "\n")] = '\0';
    char *token = strtok(arr," ");
    int l = 0;
    int curr = 0;
    while(token != NULL){
        int len = strlen(token);
        int i = 0;
        for(;i < len;i++){
            newStr[curr][i] = token[i];
        }
        // newStr[curr][i] = '\0';
        token = strtok(NULL," ");
        l++;
        curr++;
    }

    for(int i = 0;i < l;i++){
        for(int j = i + 1; j < l;j++){
            if(track[j]){
                continue;
            }
            // printf("%d %d %d\n",strcmp(newStr[i],newStr[j]),i,j);
            if(strcmp(newStr[i],newStr[j]) == 0){
                track[j] = true;
            }
        }
    }

    for(int i = 0;i < l;i++){
        if(track[i]){
            continue;
        }
        int len = strlen(newStr[i]);
        printf("%s ",newStr[i]);
    }
}