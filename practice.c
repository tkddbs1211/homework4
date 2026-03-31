#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 100

int main()
 {  
    int sum = 0;

    srand(time(NULL));

    int num[SIZE];

    for (int i = 0; i < SIZE; i++)
    {
        num[i] = rand() % SIZE;
    }

    int max = num[0];
    int min = num[0];

    for (int i = 0; i!=SIZE; i++)
    {
        printf("num[%d] = %d  ", i, num[i]);
    }

    printf("\n-------------------------------------------------------------------------------------------------------------------\n");

    for (int i = SIZE-1; i >= 0; i--)
    {
        printf("num[%d] = %d ", i, num[i]);
    }

    printf("\n");

    for (int i = 0; i < SIZE; i++)
    {   
        sum += num[i];

        if (max < num[i])
        {
            max = num[i];
        }

        if (min > num[i])
        {
            min = num[i];
        }
    }
  
    printf("\n");
    printf("합: %d 최댓값: %d 최솟값: %d", sum, max, min);

    return 0;        
 }
 
