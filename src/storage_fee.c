#include <stdio.h>

#define MAIZE_SHORT 500
#define BEANS_SHORT 600
#define COFFEE_SHORT 900
#define MAIZE_MEDIUM 400
#define BEANS_MEDIUM 500
#define COFFEE_MEDIUM 750
#define MAIZE_LONG 300
#define BEANS_LONG 400
#define COFFEE_LONG 600

int main() {
    int crop, bags, weeks, rate;
    long long fee;

    printf("GreenHarvest Warehouse Storage Fee Calculator\n");
    printf("GreenHarvest Farmers' Cooperative\n");
    printf("ICT1202 Coursework 1 - Day Group 29\n\n");

    printf("Enter crop category (1=Maize, 2=Beans, 3=Coffee): ");
    scanf("%d", &crop);
    printf("Enter number of bags (1 to 1000): ");
    scanf("%d", &bags);
    printf("Enter weeks stored (1 to 52): ");
    scanf("%d", &weeks);

    if (crop < 1 || crop > 3) {
        printf("\nError: Crop category must be 1, 2 or 3.\n");
        return 0;
    }
    if (bags < 1 || bags > 1000) {
        printf("\nError: Number of bags must be 1 to 1000.\n");
        return 0;
    }
    if (weeks < 1 || weeks > 52) {
        printf("\nError: Weeks stored must be 1 to 52.\n");
        return 0;
    }

    if (weeks <= 4) {
        if (crop == 1) rate = MAIZE_SHORT;
        else if (crop == 2) rate = BEANS_SHORT;
        else rate = COFFEE_SHORT;
    } else if (weeks <= 12) {
        if (crop == 1) rate = MAIZE_MEDIUM;
        else if (crop == 2) rate = BEANS_MEDIUM;
        else rate = COFFEE_MEDIUM;
    } else {
        if (crop == 1) rate = MAIZE_LONG;
        else if (crop == 2) rate = BEANS_LONG;
        else rate = COFFEE_LONG;
    }

    fee = (long long)bags * weeks * rate;

    printf("\n----- STORAGE SLIP -----\n");
    printf("Crop: ");
    if (crop == 1) printf("Maize\n");
    else if (crop == 2) printf("Beans\n");
    else printf("Coffee\n");
    printf("Bags: %d\n", bags);
    printf("Weeks stored: %d\n", weeks);
    printf("Weeks band: ");
    if (weeks <= 4) printf("1 to 4 weeks\n");
    else if (weeks <= 12) printf("5 to 12 weeks\n");
    else printf("13 to 52 weeks\n");
    printf("Rate: %d UGX per bag per week\n", rate);
    printf("Fee per bag: %lld UGX\n", (long long)weeks * rate);
    printf("Total storage fee: %lld UGX\n", fee);
    printf("------------------------\n");

    return 0;
}