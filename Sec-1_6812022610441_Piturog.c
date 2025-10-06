#include <stdio.h>

int main () {
    int day[10];
    float hour;
    int level;

    printf("***OT and Tax Calcuiator***\n");
    printf("Enter number of to days (1-10): ");
    scanf("%d", &day);
    printf("Enter OT hours for Day 1: ");
    scanf("%f", &hour);
 
    for(day = 0; day < 10; day++) {
        printf("Enter number of to days (1-10):\n");
        for(hour = 0; hour < 10; hour++) {
            printf("  %s: ", day);
            scanf("%f", &day);
            hour += hour;

}}

    if (hour >= 20) {
        printf("OT total your >= 20 hour / 5%%:\n", hour);
    
    } else if (hour >= 40) {
        printf("OT total your >= 40 hour / 15%%\n");
    
    } else if(hour >= 50) {
        printf("OT total your > 50 hour and level H / 5%%\n");
    }
    return 0;
}