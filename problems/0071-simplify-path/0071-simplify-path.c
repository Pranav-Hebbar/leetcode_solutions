#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* simplifyPath(char* path) {
    int n = strlen(path);
    char** stack = (char**)malloc(n * sizeof(char*));
    int top = -1;
    
    for(int i = 0; i < n; i++) {
        if(path[i] == '/')
            continue;
            
        char temp[n + 1];
        int j = 0;
        while(i < n && path[i] != '/') {
            temp[j++] = path[i++];
        }
        temp[j] = '\0';
        
        if(strcmp(temp, ".") == 0)
            continue;
        else if(strcmp(temp, "..") == 0) {
            if(top >= 0) {
                free(stack[top]);
                top--;
            }
        }
        else {
            stack[++top] = strdup(temp);
        }
    }
    
    char* res = (char*)malloc((n + 1) * sizeof(char));
    res[0] = '\0';
    
    for(int i = 0; i <= top; i++) {
        strcat(res, "/");
        strcat(res, stack[i]);
        free(stack[i]);
    }
    
    free(stack);
    
    if(strlen(res) == 0) {
        strcpy(res, "/");
    }
    
    return res;
}