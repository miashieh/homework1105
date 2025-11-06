#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS
#define MANAGER 1
#define HOURLY_WORKER 2
#define COMMISSION_WORKER 3
#define PIECE_WORKER 4
#define OVERTIME_RATE 1.5
#define REGULAR_HOURS 40.0
#define COMMISSION_BASE 250.0
#define COMMISSION_RATE 0.057 

int main() {
    int pay_code; 
    double weekly_pay = 0.0;

    printf("--- Weekly Payroll Calculator ---\n");

    printf("Enter employee pay code (1=Manager, 2=Hourly, 3=Commission, 4=Piece, -1=Exit): ");

    scanf_s("%d", &pay_code, 1);


    while (pay_code != -1) {

    
        switch (pay_code) {

        case MANAGER: {
            double fixed_salary;
            printf("  Enter fixed weekly salary: $");
            scanf_s("%lf", &fixed_salary, 1); 
            weekly_pay = fixed_salary;
            break;
        }

        case HOURLY_WORKER: {
            double hourly_rate, hours_worked;
            printf("  Enter hourly rate: $");
            scanf_s("%lf", &hourly_rate, 1);
            printf("  Enter hours worked: ");
            scanf_s("%lf", &hours_worked, 1);

            if (hours_worked <= REGULAR_HOURS) {

                weekly_pay = hourly_rate * hours_worked;
            }
            else {
  
                double regular_pay = hourly_rate * REGULAR_HOURS;
                double overtime_hours = hours_worked - REGULAR_HOURS;
                double overtime_pay = (hourly_rate * OVERTIME_RATE) * overtime_hours;
                weekly_pay = regular_pay + overtime_pay;
            }
            break;
        }

        case COMMISSION_WORKER: {
            double gross_sales;
            printf("  Enter gross weekly sales: $");
            scanf_s("%lf", &gross_sales);

            weekly_pay = COMMISSION_BASE + (gross_sales * COMMISSION_RATE );
            break;
        }

        case PIECE_WORKER: {
            double item_price, items_produced;
            printf("  Enter price per item: $");
            scanf_s("%lf", &item_price);
            printf("  Enter number of items produced: ");
            scanf_s("%lf", &items_produced);

            weekly_pay = item_price * items_produced;
            break;
        }

        default:
            printf("  *** Invalid pay code entered. Please try again. ***\n");
         
            weekly_pay = 0.0;
            break;
        }

   
        if (weekly_pay > 0.0) {
            printf(">>> Employee Pay Code %d: Weekly Gross Pay is $%.2lf\n\n", pay_code, weekly_pay);
        }

    
        printf("Enter employee pay code (1=Manager, 2=Hourly, 3=Commission, 4=Piece, -1=Exit): ");
        scanf_s("%d", &pay_code);
    }

    printf("\n--- Payroll processing finished. ---\n");

    return 0;
}