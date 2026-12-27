
#include <stdio.h>
#include <math.h>

// Performs basic arithmetic operations.(collaborator 1 added this line )

     calculator() {
    double a, b;
    int op;

    printf("\n--- CALCULATOR ---\n");
    printf("1. Addition\n2. Subtraction\n");
    printf("3. Multiplication\n4. Division\n5. Power\n");
    printf("Choice: ");
    scanf("%d", &op);

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    switch(op) {
        case 1: printf("Result: %.2lf\n", a+b); break;
        case 2: printf("Result: %.2lf\n", a-b); break;
        case 3: printf("Result: %.2lf\n", a*b); break;
        case 4:
            if(b != 0) printf("Result: %.2lf\n", a/b);
            else printf("Error: Division by zero!\n");
            break;
        case 5: printf("Result: %.2lf\n", pow(a,b)); break;
        default: printf("Invalid choice!\n");
    }
}



// Converts numbers between decimal and binary formats( added by collaborator)
     converter() {
    int choice;

    printf("\n--- NUMBER CONVERTER ---\n");
    printf("1. Decimal to Binary\n");
    printf("2. Binary to Decimal\n");
    printf("Choice: ");
    scanf("%d", &choice);

    if(choice == 1) {
        unsigned int n, bits[32];
        int i = 0;

        printf("Enter decimal number: ");
        scanf("%u", &n);

        if(n == 0) {
            printf("Binary: 0\n");
        } else {
            while(n > 0) {
                bits[i++] = n % 2;
                n /= 2;
            }

            printf("Binary: ");
            while(i > 0) printf("%u", bits[--i]);
            printf("\n");
        }
    }
    else if(choice == 2) {
        char binary[65];
        unsigned long long decimal = 0;
        int valid = 1;

        printf("Enter binary number: ");
        scanf("%64s", binary);

        for(int i = 0; binary[i] != '\0'; i++) {
            if(binary[i] != '0' && binary[i] != '1') {
                valid = 0;
                break;
            }
            decimal = decimal * 2 + (binary[i] - '0');
        }

        if(valid) printf("Decimal: %llu\n", decimal);
        else printf("Invalid binary number!\n");
    }
    else printf("Invalid choice!\n");
}


// Calculates the weighted average of student grades.(added by collaborator)
     average() {
    int n;
    double grade, coefficient;
    double total = 0, coefficients = 0;

    printf("\n--- AVERAGE CALCULATOR ---\n");
    printf("Number of subjects: ");
    scanf("%d", &n);

    if(n < 1 || n > 20) {
        printf("Invalid number!\n");
        return;
    }

    for(int i = 1; i <= n; i++) {
        printf("Grade and coefficient for subject %d: ", i);
        scanf("%lf %lf", &grade, &coefficient);

        if(grade < 0 || grade > 20 || coefficient <= 0) {
            printf("Invalid data!\n");
            return;
        }

        total += grade * coefficient;
        coefficients += coefficient;
    }

    printf("Your average: %.2lf\n", total / coefficients);
}


// Converts time values between hours, minutes and seconds.(added by collaboratorr)
     timeConverter() {
    int choice;
    double value;

    printf("\n--- TIME CONVERTER ---\n");
    printf("1. Hours to Minutes\n");
    printf("2. Minutes to Seconds\n");
    printf("3. Minutes to Hours\n");
    printf("Choice: ");
    scanf("%d", &choice);

    printf("Enter value: ");
    scanf("%lf", &value);

    if(value < 0) {
        printf("Invalid value!\n");
        return;
    }

    switch(choice) {
        case 1: printf("Result: %.2lf minutes\n", value*60); break;
        case 2: printf("Result: %.2lf seconds\n", value*60); break;
        case 3: printf("Result: %.2lf hours\n", value/60); break;
        default: printf("Invalid choice!\n");
    }
}



// Displays the main menu and manages user selections.(added by collaborator)
int main() {
    int choice;

    do {
        printf("\n============================\n");
        printf("       STUDENT TOOLBOX\n");
        printf("============================\n");
        printf("1. Calculator\n");
        printf("2. Number Converter\n");
        printf("3. Average Calculator\n");
        printf("4. Time Converter\n");
        printf("0. Exit\n");
        printf("Your choice: ");

        if(scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch(choice) {
            case 1: calculator(); break;
            case 2: converter(); break;
            case 3: average(); break;
            case 4: timeConverter(); break;
            case 0: printf("Goodbye!\n"); break;
            default: printf("Invalid choice!\n");
        }

    } while(choice != 0);

    return 0;
}
