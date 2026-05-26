#include<stdio.h>

int main()
{
    int i, j, n;
    float weight[10], profit[10], ratio[10];
    float capacity, temp;
    float totalProfit = 0, x[10];

    printf("Enter number of objects: ");
    scanf("%d", &n);

    printf("Enter weight and profit:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%f %f", &weight[i], &profit[i]);

        ratio[i] = profit[i] / weight[i];
    }

    printf("Enter capacity: ");
    scanf("%f", &capacity);

    // Sorting according to ratio
    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(ratio[i] < ratio[j])
            {
                temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;

                temp = weight[i];
                weight[i] = weight[j];
                weight[j] = temp;

                temp = profit[i];
                profit[i] = profit[j];
                profit[j] = temp;
            }
        }
    }

    // Knapsack logic
    for(i = 0; i < n; i++)
    {
        if(weight[i] <= capacity)
        {
            x[i] = 1.0;

            totalProfit += profit[i];

            capacity -= weight[i];
        }
        else
        {
            x[i] = capacity / weight[i];

            totalProfit += x[i] * profit[i];

            break;
        }
    }

    printf("\nResult Vector:\n");

    for(i = 0; i < n; i++)
    {
        printf("%f\t", x[i]);
    }

    printf("\nMaximum Profit = %f", totalProfit);

    return 0;
}
