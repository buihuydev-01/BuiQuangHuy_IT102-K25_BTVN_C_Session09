#include <stdio.h>

int main()
{
    int arraySize, sumOdd = 0, sumEven = 0;
    printf("Vui lòng nhập phần tử của mảng: ");
    scanf("%d", &arraySize);
    int array[arraySize];
    for(int i = 0; i < arraySize; i++)
    {
        printf("Vui lòng nhập phần tử %d: ", i);
        scanf("%d", &array[i]);
    }

    printf("\nCác số chẵn có trong mảng là: ");
    for(int i = 0; i < arraySize; i++)
    {
        int value = array[i];
        if(value % 2 == 0)
        {
            sumEven += value;
            printf("%d ", value);
        }
    }

    printf("\nCác số lẻ có trong mảng là: ");
    for(int i = 0; i < arraySize; i++)
    {
        int value = array[i];
        if(value % 2 != 0)
        {
            sumOdd += value;
            printf("%d ", value);
        }
    }

    printf("\nTổng chẵn: %d", sumEven);
    printf("\nTổng lẻ: %d", sumOdd);
}