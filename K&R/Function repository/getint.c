#include<ctype.h>
#define EOF -1

int getch(void);
void ungetch(int);

//将输入中的下一个整数赋值给*pn;

int getint(int *pn)
{
    int c, sign;

    while(isspace(c = getch()))
    ;
    if(!isdigit(c) && c != EOF && c != ' +' && c != '-'){
        ungetch(c);
        return 0;
    }
    sign = (c == '-') ? -1 : 1;
    if(c == '+' || c == '-')
        c = getch();
    if(c != EOF && !isdigit(c)){//如果只有符号没有数字，那么返回0;
        ungetch(c);
        return 0;
    }
    for(*pn = 0; isdigit(c); c = getch())
        *pn = 10 * *pn + (c - '0');
    *pn *= sign;
    if(c != EOF)
        ungetch(c);
    return c;

}

int getfloat(double *pn)
{
    int c,power = 1,sign;
    while(isspace(c = getch()))
    ;
    if(!isdigit(c) && c != '+' &&c != '-'&& c != EOF){
        ungetch(c);
        return c;
    }
    sign = (c == '-') ? -1 : 1;
    if(c == '+'|| c == '-')
        c = getch();
    if(c != EOF && !isdigit(c)){
        ungetch(c);
        return 0;
    }
    for(*pn = 0; isdigit(c); c = getch()){
        *pn = 10 * *pn + (c - '0');
    }
    if(c = ','){
        for(power = 1; isdigit(c) ; c = getch()){
            *pn = 10 * *pn + (c - '0');
            power *= 10;
        }
    }
    *pn = *pn * sign /power;
}