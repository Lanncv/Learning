#include<stdio.h>
void escape(char *s,char *t){
    for(int i = 0 ,j = 0; (t[j]=s[i]) != '\0'; i++,j++){
        switch(s[i]){
            case '\t':
                t[j++] = '\\';
                t[j] = 't';
                break;
            case '\n':
                t[j++] = '\\';
                t[j] = 'n';
                break;
            case '\a':
                t[j++] = '\\';
                t[j] = 'a';
                break;
            // omisssion .......
        }
    }
}
void re_escape(char *s, char *t){
    for(int i = 0,j = 0;(t[j] = s[i]) != '\0'; j++,i++){
        if(s[i++] == '\\'){
            switch(s[i]){
            case 't':
                t[j] = '\t';
                break;
            case 'n':
                t[j] = '\n';
                break;
            case 'a':
                t[j] = '\a';
                break;
            // omisssion .......
        }
    }
}
