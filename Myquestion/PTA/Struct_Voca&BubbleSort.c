int main(){
    struct VOCA{
        char s[10];
        int count;
    } voca[20] = {0};
    int vocanum,out_count;
    for( vocanum = 0; vocanum < 20; vocanum++){
        
        scanf("%s",(voca+vocanum)->s);
        if(*(voca+vocanum)->s == '#')break;
        
        for(out_count = 0;*(((voca+vocanum)->s)+out_count) != '\0';out_count++)
            ;(voca+vocanum)->count = out_count;
    }

    //Bubble sort;
    for(int i = 0; i < vocanum - 1; i++){
        int is_swap = 0;
        for(int j = 0; j < vocanum - 1 - i; j++){
            if( (voca+j)->count > (voca+j+1)->count ){
                struct VOCA temp;
                temp = *(voca+j);
                *(voca+j) = *(voca+j+1);
                *(voca+j+1) = temp;
                is_swap = 1;
            }
        }if(!is_swap) break;
    }

    //PRINT
    for(int i = 0; i < vocanum; i++){
        printf("%s ",(voca+i)->s);
    }
}
//(voca + i)->s 