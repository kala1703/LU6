#include <stdio.h>
#include <math.h>

int main() {
    int a[7];
    int i, choice;

    printf("Меню:\n");
    printf("1 - Сума\n");
    printf("2 - Най - голямо число\n");
    printf("3 - Средна стойност\n");
    printf("4 - Най - близкото до средна стойност\n");
    printf("Избери задача: ");
    scanf("%d", &choice);

    printf("Въведи 7 цели числа\n");
    for(i = 0; i < 7; i++) {
        scanf("%d", &a[i]);
    }

    if(choice == 1) {
        int sum = 0;
        for(i = 0; i < 7; i++) {
            sum += a[i];
        }
        printf("Сума = %d\n", sum);
    }

    else if(choice == 2) {
        int max = a[0];
        for(i = 1; i < 7; i++) {
            if(a[i] > max) {
                max = a[i];
            }
        }
        printf("Най - голямо = %d\n", max);
    }

    else if(choice == 3) {
        int sum = 0;
        double avg;

        for(i = 0; i < 7; i++) {
            sum += a[i];
        }

        avg = sum / 7.0;
        printf("Средна стойност = %.3lf\n", avg);
    }

    else if(choice == 4) {
        int sum = 0;
        double avg;

        for(i = 0; i < 7; i++) {
            sum += a[i];
        }

        avg = sum / 7.0;

        double minDiff = fabs(a[0] - avg);
        int closest = a[0];
        int position = 0;

        for(i = 1; i < 7; i++) {
            double diff = fabs(a[i] - avg);
            if(diff < minDiff) {
                minDiff = diff;
                closest = a[i];
                position = i;
            }
        }

        printf("Средна стойност = %.3lf\n", avg);
        printf("Най - близко число = %d\n", closest);
        printf("На място = %d\n", position + 1);
    }

    else {
        printf("Невалиден избор!\n");
    }

    return 0;
}
