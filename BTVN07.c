#include <stdio.h>

int main()
{
    int arraySize, findValue;
    printf("Vui lòng nhập phần tử của mảng: ");
    scanf("%d", &arraySize);
    int array[arraySize];
    for(int i = 0; i < arraySize; i++)
    {
        printf("Vui lòng nhập phần tử %d: ", i);
        scanf("%d", &array[i]);
    }

    int i =0; int j = arraySize - 1;
    while (i < j)
    {
        int temp = array[i];
        array[i] = array[j];
        array[j] = temp;

        i++;
        j--;
    }
    
    printf("Các phần tử ở mảng mới là: ");
    for(int i = 0; i < arraySize; i++)
    {
        printf("%d ", array[i]);
    }
}