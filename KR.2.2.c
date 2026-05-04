#include <stdio.h>
#include <stdlib.h>
// Обчислення елемента
int calcElement(int i, int j) {
    if (i < j)
        return i + j;
    else
        return i * i - j * j;
} 
int** createMatrix(int n, int m) {   // Створення матриці
    int** C = (int**)malloc(n * sizeof(int*));
    for (int i = 0; i < n; i++) {
        C[i] = (int*)malloc(m * sizeof(int));
    }
    return C;
}
void initMatrix(int n, int m, int** C) { // Заповнення матриці
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            C[i][j] = calcElement(i + 1, j + 1);
        }
    }
}
void printMatrix(int n, int m, int** C) {
    printf("\nМатриця:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%5d ", C[i][j]);
        }
        printf("\n");
    }
}
void freeMatrix(int n, int** C) { // Звільнення пам'яті
    for (int i = 0; i < n; i++) {
        free(C[i]);
    }
    free(C);
}
int main() {
    int choice;

    do {
        printf("\n=== МЕНЮ ===\n");
        printf("1 - Створити і вивести матрицю\n");
        printf("0 - Вихід\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);

        if (choice == 1) {
            int n, m;

            printf("Введіть n: ");
            scanf("%d", &n);
            printf("Введіть m: ");
            scanf("%d", &m);

            int** C = createMatrix(n, m);

            initMatrix(n, m, C);
            printMatrix(n, m, C);

            freeMatrix(n, C);
        }
        else if (choice == 0) {
            printf("Вихід...\n");
        }
        else {
            printf("Невірний вибір!\n");
        }
    } while (choice != 0);

    return 0;
}