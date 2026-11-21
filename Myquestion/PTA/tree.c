/*现在我们把结论从左到右顺序编号，编号从 1 开始。这里假设回答都是简单的“是”或“否”，又假设回答“是”对应向左的路径，回答“否”对应向右的路径。给定玩家的一系列回答，请你返回其得到的结论的编号。
3 4
yny
nyy
nyn
yyn

3
5
6
2*/



#include <stdio.h>

int main() {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) return 0;

    char path[35]; // 用来存一行 y/n 的字符串，留点余量
    while (m--) {
        scanf("%s", path); // 直接读入一行字符串
        
        long long ans = 0; // 用来累加二进制的值
        
        // 遍历这个玩家的 n 个回答
        for (int i = 0; i < n; i++) {
            ans *= 2; // 向左移一位
            if (path[i] == 'n') {
                ans += 1; // 如果是“否”，就把这一位设为 1
            }
        }
        // 因为题目编号从 1 开始，而二进制是从 0 开始，所以要 + 1
        printf("%lld\n", ans + 1); 
    }
    return 0;
}