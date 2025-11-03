#include <stdio.h>

int main()
{
    int arraySize;
    printf("Vui lòng nhập phần tử của mảng: ");
    scanf("%d", &arraySize);
    int array[arraySize];
    for(int i = 0; i < arraySize; i++)
    {
        printf("Vui lòng nhập phần tử %d: ", i);
        scanf("%d", &array[i]);
    }

    printf("Các phần tử đã nhập có trong mảng là: ");
    for(int i = 0; i < arraySize; i++)
    {
        printf("%d ", array[i]);
    }

}