#include <stdio.h>

#define MAX 100

void inputArray(float a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%f", &a[i]);
    }
}

void outputArray(float a[], int n) {
    printf("Масив:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = %.2f\n", i, a[i]);
    }
}

float sumOddIndex(float a[], int n) {
    float sum = 0;
    for (int i = 1; i < n; i += 2) {
        sum += a[i];
    }
    return sum;
}

int main() {
    int choice;
    int n;
    float a[MAX];

    do {
        printf("\n===== МЕНЮ =====\n");
        printf("1. Ввести масив і обчислити суму\n");
        printf("2. Вихід\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {   // <-- ВАЖЛИВО: фігурні дужки!
                printf("Введіть n: ");
                scanf("%d", &n);

                if (n <= 0 || n > MAX) {
                    printf("Некоректне n!\n");
                    break;
                }

                inputArray(a, n);
                outputArray(a, n);

                float result = sumOddIndex(a, n);
                printf("Сума (непарні індекси) = %.2f\n", result);
                break;
            }

            case 2:
                printf("Вихід...\n");
                break;

            default:
                printf("Невірний вибір!\n");
        }

    } while (choice != 2);

    return 0;
}