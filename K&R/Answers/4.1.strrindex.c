#include<stdio.h>
char* strrindex(char s[],char t[]){//Write with low readbility;
    int i=0;
    int j=0;
    char *p=s;
    char step=0;
    char n=0;
    
    while(s[i]!='\0'){
        while(s[i++]==t[j++]){
            step++;
            if(t[j]=='\0'){
                if(s[i]=='\0')
                    return p+step;
                j=0;
                p+=step;
                step=0;
            }
        }
        i++;
        j=0;
        step++;
    }
    return (p==s)? 0 : p;

}

int main(){
    char s[]="Hello,ZZH,hhhh";
    char t[]="ZZH";

    printf("%s",strrindex(s,t));
    return 0;
}

int strrindex(char s[], char t[]){
    int i,j,k,pos;

    pos=-1;
    for(i=0 ;s[i]!= '\0'; i++){    // Out 'i' used in traverse s[], inside 'j' &‘k’used to compare;
        for(j=i,k=0;t[k]!='\0'&&s[j]==t[k];j++,k++)
            ;
        if(k>0&&t[k]=='\0')
            pos = i;
    }
    return pos;
}