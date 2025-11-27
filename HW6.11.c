#include <stdio.h>
#include <stdbool.h>

void improvedBubbleSort(int arr[], int n) 
{
    for (int i = 0; i < n - 1; i++) 
    {
        bool swapped = false;  // 檢查本輪是否有交換
        // 每輪比較的次數減少 (n - 1 - i)
        for (int j = 0; j < n - 1 - i; j++) 
        {
            if (arr[j] > arr[j + 1]) 
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        // 若沒有交換，表示已排序完成 → 提早結束
        if (!swapped) 
        {
            break;
        }
    }
}

int main() 
{
    int arr[] = { 5, 1, 4, 2, 8 };
    int n = sizeof(arr) / sizeof(arr[0]);

    improvedBubbleSort(arr, n);

    printf("排序結果：");
    for (int i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]);
    }
    return 0;
}