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

    int mostAppearcount, mostAppearvalue;
    for(int i = 0; i < arraySize; i++)
    {
        int appearCount = 0;
        int value = array[i];
        for(int j = 0; j < arraySize; j++)
        {
            int value1 = array[j];
            if(value == value1)
            {
                appearCount++;
            }
        }
        if(appearCount > mostAppearcount)
        {
            mostAppearcount == appearCount;
            mostAppearvalue == value;
        }
    }
    printf("Phần tử xuất hiện nhiều nhất trong mảng là: %d", mostAppearvalue);
}