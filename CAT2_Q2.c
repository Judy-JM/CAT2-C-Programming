/*
Name:Judith Jepkurui
Reg no:PA106/G/29231/25
*/
#include <stdio.h>

int main() {
    float hours, wage, gross_pay, taxes, net_pay;

    printf("Enter the hours worked in a week: ");
    scanf("%f", &hours);

    printf("Enter the hourly wage: ");
    scanf("%f", &wage);

    if (hours > 40) {

        gross_pay = (40 ) + ((hours - 40) * 1.5 );
    } else {
        gross_pay = hours * wage;
    }

    if (gross_pay <= 600) {
        taxes = gross_pay * 0.15;
    } else {
        taxes = (600 * 0.15) + ((gross_pay - 600) * 0.20);
    }

    net_pay = gross_pay - taxes;

    printf("\nGross Pay: $%.2f\n", gross_pay);
    printf("Taxes: $%.2f\n", taxes);
    printf("Net Pay: $%.2f\n", net_pay);

    return 0;
}
