#include <stdio.h>
#include <math.h>

int main() {
    int f, r, choice;
    double e;
    int possible = 1;
    printf("Виберіть варіант програми:\n");
    printf("1 - Варіант А (скорочена форма if)\n");
    printf("2 - Варіант Б (повна форма if...else if)\n");
    printf("Ваш вибір: ");
    scanf("%d", &choice);
    printf("\nВведіть цілі числа f та r: ");
    scanf("%d %d", &f, &r);
    switch (choice) {
        case 1:
            printf("--- Варіант А ---\n");
            if (f >= 5) {
                e = 3.0 * f + 2.0 * r;
            }
            if (f > -5 && f < 5) {
                if (r >= 0 && f != 2) {
                    e = sqrt(8.0 * r) / (2.0 * f - 4.0);
                } else {
                    possible = 0;
                }
            }
            if (f <= -5) {
                e = (double)f * r - 9.0;
            }
            break;
        case 2:
            printf("--- Варіант Б ---\n");
            if (f >= 5) {
                e = 3.0 * f + 2.0 * r;
            } else if (f > -5) {
                if (r >= 0 && f != 2) {
                    e = sqrt(8.0 * r) / (2.0 * f - 4.0);
                } else {
                    possible = 0;
                }
            } else {
                e = (double)f * r - 9.0;
            }
            break;
        default:
            printf("Помилка: треба було вибрати 1 або 2!\n");
            return 1;
    }

    if (possible) {
        printf("Результат e = %.2f\n", e);
    } else {
        printf("Неможливо обчислити: корінь з від'ємного числа або ділення на 0.\n");
    }
    return 0;
}