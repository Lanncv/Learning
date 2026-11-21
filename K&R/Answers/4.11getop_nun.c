/*省去了全局数组跟指针，还有ungetch函数，优雅。*/
#include<stdio.h>
#include<ctype.h>

#define NUMBER '0' /*signal that a number was found*/
int getch(void);
int getop(char s[]){
    int c,i;
    static int lastc;

    if(lastc==0)
        c=getch();
    else{
        c=lastc;
        lastc=0;
    }
    while((s[0]=c)==' '||c=='\t')
        c=getch();
    if(c!='-'&&!isdigit(c)&&c!='.')
        return c;
    i=0;                                 /*妙阿，++i还能避免s[0]被覆盖，而且atof还能自动跳过空白，而且不会因为i++在最后一次循环中导致i自增，理解真的深*/
    if(c=='-'){
        while(isdigit(s[++i]=c=getch()))
            ;                            /*上式++i的施行总会使s[i]中多填入一个非数字，那么，用'\0'覆盖*/
        if(c=='.')
            while(isdigit(s[++i]=c=getch()))
                ;
        s[i]='\0';
        if(i<=0)
            return '-';
            
    }                            
    else if(isdigit(c)){
        while(isdigit(s[++i]=c=getch()))
            ;
        if(c=='.')
            while(isdigit(s[++i]=c=getch()))
                ;
        s[i]='\0';
    }
    if(c!=EOF)
        lastc=c;
    if(i>1)
        return NUMBER;
}