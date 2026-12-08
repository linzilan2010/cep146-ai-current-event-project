#include <stdio.h>

double calculateAverage(int scores[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += scores[i];
    }

    return (double)sum / size;
}

int main(void)
{
    int scores[] = {80, 85, 90, 92};
    int size = 4;

    printf("Average score: %.2f\n",
           calculateAverage(scores, size));

    return 0;
}
