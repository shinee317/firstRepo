#include <stdio.h>

int isLeap(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        return 1;
    return 0;
}

int daysInMonth(int year, int month) {
    int days[] = {31, 28, 31, 30, 31, 30,
                  31, 31, 30, 31, 30, 31};

    if (month == 2 && isLeap(year))
        return 29;

    return days[month - 1];
}

int dateToDays(int year, int month, int day) {
    int total = day;

    for (int y = 1; y < year; y++) {
        total += isLeap(y) ? 366 : 365;
    }

    for (int m = 1; m < month; m++) {
        total += daysInMonth(year, m);
    }

    return total;
}

int main() {
    int y1, m1, d1;
    int y2, m2, d2;

    printf("Ehnii ognoo (YYYY MM DD): ");
    scanf("%d %d %d", &y1, &m1, &d1);

    printf("Daraagiin ognoo (YYYY MM DD): ");
    scanf("%d %d %d", &y2, &m2, &d2);

    int days1 = dateToDays(y1, m1, d1);
    int days2 = dateToDays(y2, m2, d2);

    int difference = days2 - days1;

    if (difference < 0)
        difference = -difference;

    printf("Hoorond ni %d honog baina.\n", difference);

    return 0;
}