void shellSort(int arr[], int n) {
    // 1. 决定初始步长（gap）。Knuth序列或者最简单的折半 n/2。
    for (int gap = n / 2; gap > 0; gap /= 2) {
        
        // 2. 从 gap 开始，对每个分组进行插入排序
        for (int i = gap; i < n; i++) {
            int temp = arr[i]; // 把当前要插入的值暂存起来
            int j;
            
            // 3. 核心逻辑：以 gap 为单位往前找位置。
            // 如果前面的元素比 temp 大，就把前面的元素往后挪 gap 格。
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
            }
            
            // 4. 找到正确位置，放入 temp
            arr[j] = temp;
        }
    }
}