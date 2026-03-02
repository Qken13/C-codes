#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void insertionSort(int arr[], int count)
{
    for (int i = 1; i < count; ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}
void insertRandom(int min, int max, int count,int arr[])
{
    for(int i=0; i < count ; i++)
    {
        arr[i] = rand() % (max - min + 1) + min;
    }

}
void printArray(int arr[],int count)
{
    printf("\nThe list is:\n");
    for (int x = 0; x < count; x++)
    {
        printf("- %d -",arr[x]);

    }
    printf("\n");

}
int main()
{
    int max = 20000,min = 1,count = 10000;
    int arr[10000];
    insertRandom(min,max,count,arr);
    printArray(arr,count);
    insertionSort(arr,count);
    printArray(arr,count);
    return 0;
}
