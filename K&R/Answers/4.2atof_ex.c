#include<stdio.h>
#include<math.h>
#include <ctype.h>

double atof_eex(char *s){
    int i;
    double e_power=1;
    int e_powernum;
    int sign;
    int e_sign;
    double power;
    double num;

    for(i=0;s[i] == ' '|| s[i] == '\t';i++)
        ;
    //pass the space;
    sign = (s[i] == '-') ? -1 : 1;
    if(s[i] == '+' || s[i] == '-')
        i++;
    
    for(num=0.0; isdigit(s[i]) ;i++)
        num = num * 10 + (s[i] - '0');
    if(s[i] == '.'){
        i++;
        for(power=1; isdigit(s[i]); i++){
            num = num * 10 + (s[i] - '0');
            power = power* 10;
        }
    }
    if(s[i] == 'e'){
        i++;
        if(s[i] == '-'){
            i++;
            e_sign = -1;
        }
        for(e_powernum=0; isdigit(s[i]) ; i++){
            e_powernum = e_powernum * 10 + (s[i] - '0');
        }
        e_power = pow(10, e_powernum * e_sign);
    }

    return sign * e_power * num/power;
}
int main(){
    printf("%lf", atof_eex("123.45e-6"));
}