#include <stdio.h>

int main() {
    int weight[] = {10, 20, 30};
    int profit[] = {60, 100, 120};
    int n = 3;
    int capacity = 50;

    float ratio[3];
    float totalProfit = 0;

    for (int i = 0; i < n; i++) {
        ratio[i] = (float)profit[i] / weight[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ratio[i] < ratio[j]) {
                float temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;

                int t = weight[i];
                weight[i] = weight[j];
                weight[j] = t;

                t = profit[i];
                profit[i] = profit[j];
                profit[j] = t;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (capacity >= weight[i]) {
            totalProfit += profit[i];
            capacity -= weight[i];
        } else {
            totalProfit += ratio[i] * capacity;
            break;
        }
    }

    printf("Maximum Profit = %.2f\n", totalProfit);

    return 0;
}
