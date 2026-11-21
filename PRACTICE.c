#include<stdio.h>
int main(){
    int c;
    char s[10000];
    char s2[10000];
    int i = 0;
    while((c=getchar()) != '\n'){
        s[i]=c;i++;
    }
    int k = 0;
    while((c=getchar()) != '\n'&&c!=EOF){
        s2[k]=c;k++;
    }
    int same;
    for(int j = 0; j < i;j++){
        for(int l = 0,same = 0;l < k;l++){
            if(s[j] == s2[l]){same = 1;break;}
        }
        if(!same){
            putchar(s[i]);
        }
    }
}