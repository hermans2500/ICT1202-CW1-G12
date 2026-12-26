#include <stdio.h>

/* ICT 1202 Coursework One - Day Group 12, Case 32 Version B */

/* Adding constants */
#define BRONZE_PRICE 1500000
#define SILVER_PRICE 2800000
#define GOLD_PRICE 4500000
#define BRONZE_GUESTS 100
#define SILVER_GUESTS 200
#define GOLD_GUESTS 300
#define EXTRA_GUEST_RATE 8000
#define DECORATION_FEE 500000

int main(void)
{
    int package, guests, decoration;

    /* Display booking slip heading */
    printf("========================================\n");
    printf("       EVENT AND VENUE HIRE SLIP\n");
    printf("       Day Group 12 - Case 32B\n");
    printf("========================================\n");

    /* Asking for user input */
    printf("Select Package Category (1=Bronze, 2=Silver, 3=Gold): ");
    if (scanf("%d", &package) !=1 || package < 1 || package > 3)
    {
        printf("Rejected: Package category must be 1, 2 or 3. \nNo slip printed.");
        return 1;
    }
    printf("Enter Number of guests (1 to 500): ");
    if (scanf("%d", &guests) !=1 || guests < 1 || guests > 500)
    {
        printf("Rejected: Number of guests must be a whole number from 1 to 500. \nNo slip printed.");
        return 1;
    }
    printf("Accept Decoration add-on (1=Yes, 0=No): ");
    if (scanf("%d", &decoration) !=1 || (decoration != 0 && decoration != 1))
    {
        printf("Rejected: Decoration add-on must be 1 or 0. \nNo slip is printed.");
        return 1;
    }


    return 0;
}
