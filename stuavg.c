/#include <stdio.h>
int main() {
    int a, b, c, d, e, avg;

    printf("Enter Grade1: ");
    scanf("%d", &a);
    printf("Enter Grade2: ");
    scanf("%d", &b);
    printf("Enter Grade3: ");
    scanf("%d", &c);
    printf("Enter Grade4: ");
    scanf("%d", &d);
    printf("Enter Grade5: ");
    scanf("%d", &e);

    avg = (a + b + c + d + e) / 5;  // Added missing semicolon

    if (avg >= 90) {
        printf("Grade: A\n");
    } 
    else if (avg >= 80) {
        printf("Grade: B\n");
    } 
    else if (avg >= 70) {
        printf("Grade: C\n");
    } 
    else if (avg >= 60) {
        printf("Grade: D\n");
    } 
    else {
        printf("Grade: F\n");
    }

    return 0;
}