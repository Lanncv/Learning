
1. whenever the function"getchar"is called,he getchar a char!  
2. void no return value. 
3. “=" and "==“！！  
4. There is no doubt in "int c",because of the permission to allowing EOF exisited.
5. int 32bit,
6. 常见的**UB** 有哪些？

    数组越界（int arr[5]; arr[10] = 1;）

    有符号整数溢出（int x = 2147483647; x = x + 1;）

    移位量大于等于类型的位数（x << 32 或者 x << -1，这就是你刚才踩到的雷）

    空指针解引用（int *p = NULL; *p = 5;）
7. **防御性编程**
8. 边界测试思维，简单说就是：永远不要假设用户（或者你自己）会乖乖输入“正常”的数据。
9. when s[] appear as a arguments of function ,the truth is that it decay into a pointer.
10. char s[100],中的100是数组大小,即从0~99号房间
11. type=getch(s)!=EOF, Error: type only could be '1' or '0'.
12. double op2, op2=='0.0'
13. const具有传染性
14. char *p=“hello”，hello存在于**只读(.rodata)**,若修改会导致segmentation fault,若要修改则需移动至stack.且一般在such pointer adding "const" to avoid error,which let gcc forbid you in compiling.
15. **Dangling Pointer**  The stack will be distoryed in return sentence,if you return a pointer which point a stack,it will return UB,but the compiler often optimizes it to (NULL).
16. .C file will be compiled by c++ compiler.
17. No, c='1'||'2',because the priority of '=' is higher than '||'.
18. When it come to comparing of the float or double , it is better to use the Absolute difference to replace if(x!= a).
19. Not a\<b\<c
20. 浮点错误（SIGFPE）,The zero could'd use as b in a/b;
21. long long --> %lld
22. 毛线团装箱：由于碎片化物理限制，总长度除以单价无效。需按周期（每6组+7根）打表找规律。

    树形结构：用一维数组 parent[v] = u 存图。算深度就用 while 循环顺藤摸瓜往上爬。
23. 1.0 / i * (i * 2 - 1),FUCK,The priority of'/'and '*' are equal.
24. 逻辑耦合”和“状态割裂”，一个变量身兼数职.核心考量：可读性（Readability）、防御性（Defensive）、解耦（Decoupling）
25. getchar() get "char",when it get '1',rather 1; 
26. 硬编码的毒药
27. 浮点数输出时，%f 默认只保留 6 位小数。
28. "while (-1)" is true, the "while“ only reconginze "0" or not "0".
29. '\0' ==int 0;
30. error: variable-sized object may not be initialized except with an empty initializer
        23 |     int MatrixR[r1][c2] = {0};
31. 长度相同保持输入顺序——这叫稳定排序。
32. sizeof(s) 是指针大小。数组在形参里已经退化成指针了，所以长度信息丢失，必须另外传 n——这就是为什么 void f(int a[], int n) 总要带个 n。
33. char x[][] 是非法的,而且char *s,与char s[][10]不等价，体现在s+1的内存跨越上