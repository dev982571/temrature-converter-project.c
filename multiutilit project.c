#include <stdio.h>

int main() {
    int choice;

    printf("===== MULTI UTILITY PROGRAM =====\n");
    printf("1. Temperature Converter\n");
    printf("2. Gross Salary Calculator\n");
    printf("3. Triangle Angle Finder\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        case 1: {
            float celsius, fahrenheit;
            printf("Enter temperature in Celsius: ");
            scanf("%f", &celsius);

            fahrenheit = (9.0 / 5.0) * celsius + 32;

            printf("Temperature in Fahrenheit = %.2f\n", fahrenheit);
            break;
        }

        case 2: {
            float basic, hra, da, gross;

            printf("Enter Basic Salary: ");
            scanf("%f", &basic);

            hra = basic * 0.20;
            da = basic * 0.80;

            gross = basic + hra + da;

            printf("Gross Salary = %.2f\n", gross);
            break;
        }

        case 3: {
            float angle1, angle2, angle3;

            printf("Enter First Angle: ");
            scanf("%f", &angle1);

            printf("Enter Second Angle: ");
            scanf("%f", &angle2);

            angle3 = 180 - (angle1 + angle2);

            printf("Third Angle = %.2f\n", angle3);
            break;
        }

        case 4:
            printf("Thank You!\n");
            break;

        default:
            printf("Invalid Choice!\n");
    }

    return 0;
}