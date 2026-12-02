### define

1. 预处理运算符##为宏拓展提供了一种连接实际参数的手段。如果替换文本中的参数与##相邻，则该参数将被实际参数替换，##与前后的空白符将被删除，并对替换后的结果重新扫描。
example : #define paste(front, back) front ## back;  宏调用paste(name,1) 讲建立记号name1;

2. 宏可包含程序块.
ex :#define  swap(t,x,y) do{t temp = x; x = y ; y = temp ;} while (0)     

3. #include"filename" 在源文件位置查找该文件                           
4. 替换只对记号进行，对括在引号中的字符串不起作用，比如YES是记号，Printf("YES");不会受到影响
5. 宏定义当然可以使用参数，长相类似函数调用，但其直接讲替换文本插入至代码中;
6. 要适当使用圆括号以保证计算次序的正确性.
ex : #define square(x) (x)*(x);才对
7. 可以通过#undef取消名字的宏定义

### 条件包含
  
#if !defined(HDR)
#define HDR
hdr.h 的内容....
...
...
...
#endif

可以用来避免多次重复包含同一头文件
简化版如下：

#ifndef HDR
#define HDR
...
...
...
...
#endif

#### ex
  
#include<stdio.h>
#define max(a,b) (a > b) ? a : b
#define swap(t,a,b) do{t temp = a ; a = b ; b = temp;}while(0)
#define paste(front,back) front ## back 
int main(){
    int x = 9,y = 10;
    printf("%d\n",max(x,y));
    swap(int ,x ,y);
    printf("%d %d\n",x,y);
        paste(print,f("%d\n",x));
}