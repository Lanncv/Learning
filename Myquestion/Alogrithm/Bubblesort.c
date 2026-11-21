void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        // 优化：如果某一趟没有发生任何交换，说明已经有序，直接提前退出
        int swapped = 0; 
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) break;
    }
}