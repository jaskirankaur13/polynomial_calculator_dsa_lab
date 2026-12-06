#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int coeff[MAX];
    int degree;
} Polynomial;


void heading() {
    printf("\n");
    printf("========================================\n");
    printf("       POLYNOMIAL CALCULATOR\n");
    printf("========================================\n");
    printf("       DATA STRUCTURES PROJECT\n");
    printf("========================================\n");
}


void initialize(Polynomial *p) {
    int i;
    for (i = 0; i < MAX; i++)
        p->coeff[i] = 0;
    p->degree = 0;
}


void inputPolynomial(Polynomial *p) {
    int i;

    initialize(p);

    printf("\nEnter degree of polynomial (0-99): ");
    scanf("%d", &p->degree);

    if (p->degree < 0 || p->degree >= MAX) {
        printf("Invalid degree!\n");
        initialize(p);
        return;
    }

    for (i = p->degree; i >= 0; i--) {
        printf("Enter coefficient of x^%d: ", i);
        scanf("%d", &p->coeff[i]);
    }
}


void reduceDegree(Polynomial *p) {
    while (p->degree > 0 &&
           p->coeff[p->degree] == 0) {
        p->degree--;
    }
}

void displayPolynomial(Polynomial p) {
    int i, first = 1, c;

    for (i = p.degree; i >= 0; i--) {
        if (p.coeff[i] == 0)
            continue;

        if (!first) {
            printf(p.coeff[i] > 0 ? " + " : " - ");
        } else if (p.coeff[i] < 0) {
            printf("-");
        }

        c = abs(p.coeff[i]);

        if (i == 0)
            printf("%d", c);
        else if (i == 1) {
            if (c != 1) printf("%d", c);
            printf("x");
        } else {
            if (c != 1) printf("%d", c);
            printf("x^%d", i);
        }

        first = 0;
    }

    if (first)
        printf("0");

    printf("\n");
}


Polynomial addition(Polynomial a, Polynomial b) {
    Polynomial result;
    int i;

    initialize(&result);

    result.degree = a.degree > b.degree
                    ? a.degree : b.degree;

    for (i = 0; i <= result.degree; i++)
        result.coeff[i] = a.coeff[i] + b.coeff[i];

    reduceDegree(&result);
    return result;
}


Polynomial subtraction(Polynomial a, Polynomial b) {
    Polynomial result;
    int i;

    initialize(&result);

    result.degree = a.degree > b.degree
                    ? a.degree : b.degree;

    for (i = 0; i <= result.degree; i++)
        result.coeff[i] = a.coeff[i] - b.coeff[i];

    reduceDegree(&result);
    return result;
}


Polynomial multiplication(Polynomial a, Polynomial b) {
    Polynomial result;
    int i, j;

    initialize(&result);

    result.degree = a.degree + b.degree;

    for (i = 0; i <= a.degree; i++) {
        for (j = 0; j <= b.degree; j++) {
            result.coeff[i + j] +=
                a.coeff[i] * b.coeff[j];
        }
    }

    reduceDegree(&result);
    return result;
}


Polynomial differentiation(Polynomial p) {
    Polynomial result;
    int i;

    initialize(&result);

    if (p.degree == 0) {
        result.coeff[0] = 0;
        return result;
    }

    result.degree = p.degree - 1;

    for (i = 1; i <= p.degree; i++) {
        result.coeff[i - 1] = i * p.coeff[i];
    }

    reduceDegree(&result);
    return result;
}


int main() {
    Polynomial p1, p2, result;
    int choice;
    int entered1 = 0, entered2 = 0;

    initialize(&p1);
    initialize(&p2);
    initialize(&result);

    do {
        heading();

        printf("\n1. Enter First Polynomial");
        printf("\n2. Enter Second Polynomial");
        printf("\n3. Display Polynomials");
        printf("\n4. Polynomial Addition");
        printf("\n5. Polynomial Subtraction");
        printf("\n6. Polynomial Multiplication");
        printf("\n7. Polynomial Differentiation");
        printf("\n8. Exit");

        printf("\n\n----------------------------------------");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("\nEnter First Polynomial:\n");
                inputPolynomial(&p1);
                entered1 = 1;
                break;

            case 2:
                printf("\nEnter Second Polynomial:\n");
                inputPolynomial(&p2);
                entered2 = 1;
                break;

            case 3:
                if (!entered1 || !entered2) {
                    printf("\nPlease enter both polynomials first!\n");
                    break;
                }

                printf("\nFirst Polynomial : ");
                displayPolynomial(p1);

                printf("Second Polynomial: ");
                displayPolynomial(p2);
                break;

            case 4:
                if (!entered1 || !entered2) {
                    printf("\nPlease enter both polynomials first!\n");
                    break;
                }

                result = addition(p1, p2);

                printf("\nADDITION RESULT:\n");
                displayPolynomial(result);
                break;

            case 5:
                if (!entered1 || !entered2) {
                    printf("\nPlease enter both polynomials first!\n");
                    break;
                }

                result = subtraction(p1, p2);

                printf("\nSUBTRACTION RESULT:\n");
                displayPolynomial(result);
                break;

            case 6:
                if (!entered1 || !entered2) {
                    printf("\nPlease enter both polynomials first!\n");
                    break;
                }

                if (p1.degree + p2.degree >= MAX) {
                    printf("\nResult degree exceeds array limit!\n");
                    break;
                }

                result = multiplication(p1, p2);

                printf("\nMULTIPLICATION RESULT:\n");
                displayPolynomial(result);
                break;

            case 7:
                if (!entered1) {
                    printf("\nPlease enter first polynomial first!\n");
                    break;
                }

                result = differentiation(p1);

                printf("\nDIFFERENTIATION RESULT:\n");
                displayPolynomial(result);
                break;

            case 8:
                printf("\nThank you for using Polynomial Calculator!\n");
                printf("Project closed successfully.\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 8);

    return 0;
}
