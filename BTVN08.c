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

    int snt = 0, sumSnt = 0;
    printf("Số nguyên tố trong mảng là: %d ", snt);
    for(int i = 0; i < arraySize; i++)
    {
        int value = array[i];
        int isPrime = 1;
        if (value <= 1)
        {
            isPrime = 0; 
        }
        else
        {
            for (int j = 2; j < value; j++) 
            {
                if (value % j == 0)
                {
                    isPrime = 0;
                    break;
                }
            }
        }
        
        if(isPrime == 1)
        {
            printf("%d ",value);
            snt++;
            sumSnt += value;
        }
    }
    printf("\nTổng số nguyên tố: %d ", sumSnt);
}