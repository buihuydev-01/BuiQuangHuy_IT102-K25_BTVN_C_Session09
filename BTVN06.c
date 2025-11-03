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

    printf("Vui lòng nhập giá trị cần tìm: ");
    scanf("%d", &findValue);

    for(int i = 0; i < arraySize; i++)
    {
        if(array[i] == findValue)
        {
            printf("Vị trí trong mảng: %d", i);
            return 0;
        }
    }
    printf("Không tìm thấy giá trị cần tìm trong mảng");
}