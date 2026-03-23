#include <stdio.h>
int main() {
    int choice;
    printf("--- ТОП-10 СЕРІАЛІВ УСІХ ЧАСІВ ---\n");
    printf("Введіть номер позиції (від 1 до 10), щоб дізнатися назву та роки виходу: ");
    if (scanf("%d", &choice) != 1) {
        printf("Помилка: введіть ціле число.\n");
        return 1;
    }
    printf("\nРезультат запиту:\n");
    printf("--------------------------\n");
    switch (choice) {
        case 1:
            printf("1. Пуститися берега (Breaking Bad) | 2008-2013\n");
            break;
        case 2:
            printf("2. Гра престолів (Game of Thrones) | 2011-2019\n");
            break;
        case 3:
            printf("3. Чорнобиль (Chernobyl) | 2019\n");
            break;
        case 4:
            printf("4. Дроти (The Wire) | 2002-2008\n");
            break;
        case 5:
            printf("5. Клан Сопрано (The Sopranos) | 1999-2007\n");
            break;
        case 6:
            printf("6. Спадщина (Succession) | 2018-2023\n");
            break;
        case 7:
            printf("7. Краще подзвоніть Солу (Better Call Saul) | 2015-2022\n");
            break;
        case 8:
            printf("8. Друзі (Friends) | 1994-2004\n");
            break;
        case 9:
            printf("9. Офіс (The Office US) | 2005-2013\n");
            break;
        case 10:
            printf("10. Мандалорець (The Mandalorian) | 2019-...\n");
            break;
        default:
            printf("Вибачте, у рейтингу лише 10 позицій. Спробуйте число від 1 до 10.\n");
            break;
    }
    printf("--------------------------\n");
    return 0;
}