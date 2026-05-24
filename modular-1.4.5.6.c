#include <stdio.h>
#include <math.h>

double calculateF(double x, double y);

int main() {
    int choice;
    int n;
    double u, v, z;
    double x, y;
    double result;

    do {
        printf("\n=== Меню ===\n");
        printf("1. Завдання 4\n");
        printf("2. Завдання 5\n");
        printf("3. Завдання 6\n");
        printf("0. Вийти\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Введіть ціле число: ");
            scanf("%d", &n);
            if (n % 2 == 0)
                printf("Результат: %d — парне число.\n", n);
            else
                printf("Результат: %d — непарне число.\n", n);
        }
        else if (choice == 2) {
            printf("Введіть u: ");
            scanf("%lf", &u);
            printf("Введіть v: ");
            scanf("%lf", &v);
            result = calculateF(u, v) + calculateF(u * u, v * v);
            printf("Результат: z = %.6lf\n", result);
        }
        else if (choice == 3) {
            printf("Введіть x: ");
            scanf("%lf", &x);
            printf("Введіть y: ");
            scanf("%lf", &y);
            printf("Введіть z: ");
            scanf("%lf", &z);
            double chyselnik = 1 + cos(y - 2);
            double znamennyk = pow(x, 4) / 2 + sin(z) * sin(z);
            if (znamennyk == 0)
                printf("Помилка: ділення на нуль!\n");
            else
                printf("Результат: b = %.6lf\n", chyselnik / znamennyk);
        }
        else if (choice == 0) {
            printf("Завершення роботи.\n");
        }
        else {
            printf("Невірний вибір! Спробуйте ще раз.\n");
        }

    } while (choice != 0);

    return 0;
}

double calculateF(double x, double y) {
    double part1 = (x + y) / (x * x + x * y + y * y);
    double part2 = x / (1 + y * y);
    double part3 = y / (1 + x * x);

    return part1 + part2 + part3;
}