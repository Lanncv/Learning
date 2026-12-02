#include<stdio.h>
int main(){
    struct VOCA{
        char s[10];
        int count;
    } voca[20] = {0};
    int vocanum,j;
    for( vocanum = 0; vocanum <= 20; vocanum++){
        
        scanf("%s",(voca+vocanum)->s);
        if(*(voca+vocanum)->s == '#')break;
        
        for(j = 0;*(((voca+vocanum)->s)+j) != '\0';j++)
            ;(voca+vocanum)->count = j;
    }
    printf("######## %d #######",vocanum);
    
}