#include<stdio.h>
int main(){
    int s[10];
    for(int i = 0 ;i < 10 ; i++)
        scanf("%d",&s[i]);
    
    int is_first = 1;
    for(int j = 0 ; j < 50 ; j++){    //j control bitnum
        int k;
        if(is_first){
            for(k = 1;s[k] == 0 && k < 9; k++)
            ;is_first = 0;
            if(!(k == 9&&s[k] == 0)){
                printf("%d",k);
                s[k]--;
            }
        }
        else {
            for(k = 0; s[k] == 0 && k < 9; k++)
                ;
            if(!(k==9 && s[k] == 0)){
                s[k]--;
                printf("%d",k);
            }
        }

    }
}

