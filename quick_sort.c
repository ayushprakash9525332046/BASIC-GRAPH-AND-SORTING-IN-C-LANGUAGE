#include <stdio.h>
void printarray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int partation(int arr[], int low, int heigh)
{
    int pivot = arr[low];
    int i = low + 1;
    int j = heigh;
    int temp;
    do
    {
        while (arr[i] <= pivot)
        {
            i++;
        }
        while (arr[j] > pivot)
        {
            j--;
        }
        if (i < j)
        {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    } while (i < j);
    temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;
    return j;
}
void quickSort(int arr[], int low, int heigh)
{
    int partationindex;
    if (low < heigh)
    {
        // printarray(arr,10);
        partationindex = partation(arr, low, heigh);
        printarray(arr,10);
        quickSort(arr, low, partationindex - 1); // sort left sub array
        quickSort(arr, partationindex + 1, heigh);  //sort right sub array   
    }
}

int main()
{
    int arr[] = {2, 4, 3, 9, 1, 4, 8, 7, 5, 6};
    int n = 10;
    ;
    printarray(arr, n);
    quickSort(arr, 0, n - 1);
    printarray(arr, n);
    return 0;
}