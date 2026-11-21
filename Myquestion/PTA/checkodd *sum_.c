#include<stdio.h>
int main(){
    long long n;
    long long total_sum=1;
    int check_sum=0;
    int parity,lastc_parity=-1;
    int current_num;

    scanf("%lld", &n);
    while(n>0){
        
        current_num = n % 10;
        parity= current_num % 2;

        if(parity != lastc_parity && lastc_parity != -1){
            total_sum = total_sum * check_sum;
            check_sum=0;
        }

        lastc_parity=parity;
        check_sum += current_num;
        n /= 10;
    }
    total_sum = check_sum * total_sum;
    printf("%lld",total_sum);
        


}