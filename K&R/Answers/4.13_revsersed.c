#include<stdio.h>

void reverse(char *s){
    static int i;
    static int j;
    if(!i)
        for(i = 0 ; s[i] != '\0' ; i++)
        ;
    if(j < i/2){
        char temp = s[j];
        s[j] = s[i-1-j];
        s[i-1-j] = temp;
        j++;
        reverse(s);
    }
    else{
        i=0;j=0;
    }
}

void reverse_recursive(char *left, char *right) {
    if (left >= right) return; // recursionEdge;
    
    char temp = *left;
    *left = *right;
    *right = temp;
    

    reverse_recursive(left + 1, right - 1); 
}

void reverse(char *s) {
    if (s == NULL || *s == '\0') return;
    
    char *left = s;
    char *right = s;
    while (*(right + 1) != '\0') {
        right++; 
    }//traverse for length;
    
    reverse_recursive(left, right); // Start
}