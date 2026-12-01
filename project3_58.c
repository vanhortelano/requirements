#include <stdio.h>

#define FIRST_RATE_CAR    0.00
#define FIRST_RATE_TRUCK  1.00
#define FIRST_RATE_BUS    2.00

#define SECOND_RATE_CAR   1.50
#define SECOND_RATE_TRUCK 2.30
#define SECOND_RATE_BUS   3.70

int main(void)
{
    char  typeVehicle;
    int   enteredHour, enteredMinute, leftHour, leftMinute;
    int   durationHour, durationMinute, roundedTotal;
    int   overdueLeftHour = 24, overdueLeftMinute = 1;
    float totalCharge = 0;

    /* based on the book the car is represented as C, bus as B, and truck as T, so I made a menu to help the user understand the choices */
    printf("Type of Vehicle:\n");
    printf("------------------\n");
    printf("[C] Car\n");
    printf("[B] Bus\n");
    printf("[T] Truck\n");
    printf("------------------\n");

    printf("Type of vehicle?                    ");
    scanf("%c", &typeVehicle);

    switch (typeVehicle)
    {
        case 'C':
        case 'B':
        case 'T':
            break;
        default:
            printf("\n\nPlease input based on the choices.\n");
            return 0;
    }

    /* this area collects the information */
    /* the book uses 0 - 24, but in real military time there is no 24 (12 am is 0), so I revised it to 0 - 23, same with the minutes (0 - 59) */
    printf("Hour vehicle entered lot   (0 - 23)? ");
    scanf("%d", &enteredHour);
    if (enteredHour < 0 || enteredHour > 23)
    {
        printf("\nPlease enter the correct hour based on the format.\n");
        return 0;
    }

    printf("Minute vehicle entered lot (0 - 59)? ");
    scanf("%d", &enteredMinute);
    if (enteredMinute < 0 || enteredMinute > 59)
    {
        printf("\nPlease enter the correct minute based on the format.\n");
        return 0;
    }

    printf("Hour vehicle left lot      (0 - 23)? ");
    scanf("%d", &leftHour);
    if (leftHour < 0 || leftHour > 23)
    {
        printf("\nPlease enter the correct hour based on the format.\n");
        return 0;
    }

    printf("Minute vehicle left lot    (0 - 59)? ");
    scanf("%d", &leftMinute);
    if (leftMinute < 0 || leftMinute > 59)
    {
        printf("\nPlease enter the correct minute based on the format.\n");
        return 0;
    }

    /* calculation */
    if (enteredHour < leftHour)
    {
        if (enteredMinute > leftMinute)
        {
            leftMinute += 60;
            leftHour   -= 1;
        }
        durationHour   = leftHour - enteredHour;
        durationMinute = leftMinute - enteredMinute;
    }
    else
    {
        if (enteredMinute > leftMinute)
        {
            overdueLeftMinute += 60;
            overdueLeftHour   -= 1;
        }
        else
        {
            overdueLeftMinute = leftMinute;
        }
        durationHour   = overdueLeftHour - enteredHour;
        durationMinute = overdueLeftMinute - enteredMinute;
    }

    /* round up the hour if the parking minute is more than 0 */
    roundedTotal = durationHour;
    if (durationMinute > 0)
        roundedTotal = durationHour + 1;

    printf("\n\n            PARKING LOT CHARGE\n");

    /* different vehicle, different rate */
    switch (typeVehicle)
    {
        case 'C':
            printf("Type of vehicle:    Car\n");
            if (roundedTotal <= 3)
                totalCharge = roundedTotal * FIRST_RATE_CAR;
            else
                totalCharge = roundedTotal * SECOND_RATE_CAR;
            break;

        case 'B':
            printf("Type of vehicle:    Bus\n");
            if (roundedTotal <= 3)
                totalCharge = roundedTotal * FIRST_RATE_BUS;
            else
                totalCharge = roundedTotal * SECOND_RATE_BUS;
            break;

        case 'T':
            printf("Type of vehicle:    Truck\n");
            if (roundedTotal <= 3)
                totalCharge = roundedTotal * FIRST_RATE_TRUCK;
            else
                totalCharge = roundedTotal * SECOND_RATE_TRUCK;
            break;
    }

    /* output */
    printf("TIME-IN             %02d : %02d\n", enteredHour, enteredMinute);
    printf("TIME-OUT            %02d : %02d\n", leftHour, leftMinute);
    printf("PARKING TIME        %02d : %02d\n", durationHour, durationMinute);
    printf("ROUNDED TOTAL       %02d\n", roundedTotal);
    printf("TOTAL CHARGE        $%.2f\n", totalCharge);

    if (enteredHour > leftHour)
        printf("\n\nThe vehicle was towed away because no vehicle is allowed to stay in the parking lot later than midnight.\n");

    return 0;
}
