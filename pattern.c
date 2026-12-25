/*
 * Number Pattern Generator
 * Concepts: nested for loops, functions, switch, do-while, validation
 */
#include <stdio.h>

#define MAX_ROWS 9

/* ---------- function prototypes ---------- */
int  readRows(void);
void rightTriangle(int n);
void invertedTriangle(int n);
void numberPyramid(int n);
void floydTriangle(int n);
void repeatedTriangle(int n);

int readRows(void)
{
    int n;

    printf("Enter number of rows (1-%d): ", MAX_ROWS);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_ROWS) {
        printf("Error: rows must be from 1 to %d.\n", MAX_ROWS);
        scanf("%*[^\n]");              /* discard bad input */
        return 0;
    }
    return n;
}

void rightTriangle(int n)
{
    int i, j;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
}

void invertedTriangle(int n)
{
    int i, j;

    for (i = n; i >= 1; i--) {
        for (j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
}

void numberPyramid(int n)
{
    int i, j;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)   /* leading spaces */
            printf("  ");
        for (j = 1; j <= i; j++)       /* increasing part */
            printf("%d ", j);
        for (j = i - 1; j >= 1; j--)   /* decreasing part */
            printf("%d ", j);
        printf("\n");
    }
}

void floydTriangle(int n)
{
    int i, j, num = 1;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("%-3d", num++);
        printf("\n");
    }
}

void repeatedTriangle(int n)
{
    int i, j;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("%d ", i);
        printf("\n");
    }
}

int main(void)
{
    int choice, n;

    do {
        printf("\n===== NUMBER PATTERN GENERATOR =====\n");
        printf("1. Right-angled triangle\n");
        printf("2. Inverted triangle\n");
        printf("3. Number pyramid\n");
        printf("4. Floyd's triangle\n");
        printf("5. Repeated number triangle\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
            break;

        if (choice == 6) {
            printf("Thank you.\n");
        } else if (choice < 1 || choice > 6) {
            printf("Invalid choice. Try again.\n");
        } else {
            n = readRows();
            if (n == 0)
                continue;

            switch (choice) {
                case 1: rightTriangle(n);    break;
                case 2: invertedTriangle(n); break;
                case 3: numberPyramid(n);    break;
                case 4: floydTriangle(n);    break;
                case 5: repeatedTriangle(n); break;
            }
        }
    } while (choice != 6);

    return 0;
}
