#include<stdio.h>
int main(){
    int n;
    int i=0;
    int echo_num=0;
    int mask_num=0;
    int current_num=0;
    int temp;
    int status=0;//0 is not in mask mode

    scanf("%d", &n);
    while(i<n){
        i++;
        current_num++;
        for(temp=current_num; temp / 10 >0 ;temp /= 10){
            if(temp % 10 == 3||temp % 3 == 0){
                mask_num++;
                break;
            }
        } 


    }

}