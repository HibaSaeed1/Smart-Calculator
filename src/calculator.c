#include <stdio.h>
#include <math.h>

// Clears leftover/invalid input from stdin so a bad entry
// (e.g. typing a letter instead of a number) can't cause an infinite loop.
void clearInputBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void displayMenu() {
    printf("\n========== SMART MULTI-PURPOSE CALCULATOR ==========");
    printf("\n1. Basic Arithmetic (+, -, *, /, Average using Array)");
    printf("\n2. Scientific Functions (Square, Square Root, Power)");
    printf("\n3. Unit Converter (Temperature, Distance)");
    printf("\n4. Simple Interest Calculator");
    printf("\n5. Bill Splitter");
    printf("\n6. Exit");
    printf("\n=====================================================\n");
}

void basicOperations() {
    int op, n, i;
    double a, b;

    printf("\n--- BASIC ARITHMETIC ---");
    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\n5. Average of Multiple Numbers (Uses Arrays)");
    printf("\nChoose operation: ");
    scanf("%d", &op);

    switch (op) {
        case 1:
            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);
            printf("Result = %.2lf\n", a + b);
            break;

        case 2:
            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);
            printf("Result = %.2lf\n", a - b);
            break;

        case 3:
            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);
            printf("Result = %.2lf\n", a * b);
            break;

        case 4:
            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);
            if (b == 0)
                printf("Error: Division by zero!\n");
            else
                printf("Result = %.2lf\n", a / b);
            break;

        case 5: {
            printf("\nHow many numbers do you want to average? ");
            scanf("%d", &n);

            if (n <= 0) {
                printf("Invalid count!\n");
                return;
            }

            double arr[n], sum = 0;

            printf("Enter %d numbers:\n", n);
            for (i = 0; i < n; i++) {
                printf("Number %d: ", i + 1);
                scanf("%lf", &arr[i]);
                sum += arr[i];
            }

            printf("Average = %.2lf\n", sum / n);
            break;
        }

        default:
            printf("Invalid operation!\n");
    }
}
// ================= MEMBER 2 =================
// Scientific Calculator

void scientificCalc() {
    int choice;
    double num, p;

    printf("\n--- SCIENTIFIC FUNCTIONS ---");
    printf("\n1. Square");
    printf("\n2. Square Root");
    printf("\n3. Power");
    printf("\nChoose operation: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter number: ");
            scanf("%lf", &num);
            printf("Square = %.2lf\n", num * num);
            break;

        case 2:
            printf("Enter number: ");
            scanf("%lf", &num);
            if (num < 0)
                printf("Error: Negative number has no real square root.\n");
            else
                printf("Square Root = %.2lf\n", sqrt(num));
            break;

        case 3:
            printf("Enter base: ");
            scanf("%lf", &num);
            printf("Enter exponent: ");
            scanf("%lf", &p);
            printf("Result: %.2lf\n", pow(num, p));
            break;

        default:
            printf("Invalid option!\n");
    }
}
// ================= MEMBER 3 =================
// Unit Converter

void unitConverter() {
    int choice;
    double val;

    printf("\n--- UNIT CONVERTER ---");
    printf("\n1. Celsius → Fahrenheit");
    printf("\n2. Fahrenheit → Celsius");
    printf("\n3. Kilometer → Miles");
    printf("\n4. Miles → Kilometer");
    printf("\nChoose conversion: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter °C: ");
            scanf("%lf", &val);
            printf("= %.2lf °F\n", (val * 9 / 5) + 32);
            break;

        case 2:
            printf("Enter °F: ");
            scanf("%lf", &val);
            printf("= %.2lf °C\n", (val - 32) * 5 / 9);
            break;

        case 3:
            printf("Enter km: ");
            scanf("%lf", &val);
            printf("= %.2lf mi\n", val * 0.621371);
            break;

        case 4:
            printf("Enter mi: ");
            scanf("%lf", &val);
            printf("= %.2lf km\n", val / 0.621371);
            break;

        default:
            printf("Invalid conversion!\n");
    }
}
// ================= MEMBER 4 =================
// Finance Features + Main Program

void simpleInterest() {
    double P, R, T;

    printf("\n--- SIMPLE INTEREST CALCULATOR ---");
    printf("\nEnter Principal (P): ");
    scanf("%lf", &P);
    printf("Enter Rate (R): ");
    scanf("%lf", &R);
    printf("Enter Time (T in years): ");
    scanf("%lf", &T);

    double SI = (P * R * T) / 100;
    printf("Simple Interest = %.2lf\n", SI);
}

void billSplitter() {
    double total;
    int people;

    printf("\n--- BILL SPLITTER ---");
    printf("\nEnter total bill amount: ");
    scanf("%lf", &total);
    printf("Enter number of people: ");
    scanf("%d", &people);

    if (people <= 0) {
        printf("Error: Invalid number of people!\n");
        return;
    }

    printf("Each person pays: %.2lf\n", total / people);
}

// ============ MAIN PROGRAM (FINAL COMBINED) ============

int main() {
    int choice;

    while (1) {
        displayMenu();
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input! Please enter a number.\n");
            clearInputBuffer();
            continue;
        }

        switch (choice) {
            case 1: basicOperations(); break;
            case 2: scientificCalc(); break;
            case 3: unitConverter(); break;
            case 4: simpleInterest(); break;
            case 5: billSplitter(); break;
            case 6:
                printf("\nThank you for using Smart Calculator!\n");
                return 0;
            default:
                printf("\nInvalid choice! Please try again.\n");
        }

        printf("\n-------------------------------------------\n");
    }
    return 0;
}