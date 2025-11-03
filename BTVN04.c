#include <stdio.h>

int main()
{
    int arraySize, sum;
    printf("Vui lòng nhập phần tử của mảng: ");
    scanf("%d", &arraySize);
    int array[arraySize];
    for(int i = 0; i < arraySize; i++)
    {
        printf("Vui lòng nhập phần tử %d: ", i);
        scanf("%d", &array[i]);
    }

    for(int i = 0; i < arraySize; i++)
    {
        sum += array[i];
    }
    printf("Giá trị trung bình của các phần tử có trong mảng: %d", sum % arraySize);
}