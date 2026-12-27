#include <stdio.h>
int main(void)
{
    const int MIN_CROP = 1, MAX_CROP = 3;
    const int MIN_BAGS = 1, MAX_BAGS = 1000;
    const int MIN_WEEKS = 1, MAX_WEEKS = 52;
    const int SHORT_MAX = 4, MEDIUM_MAX = 12;
    const int MAIZE_SHORT = 500, BEANS_SHORT = 600, COFFEE_SHORT = 900;
    const int MAIZE_MEDIUM = 400, BEANS_MEDIUM = 500, COFFEE_MEDIUM = 750;
    const int MAIZE_LONG = 300, BEANS_LONG = 400, COFFEE_LONG = 600;
    int crop, bags, weeks, rate, fee;

    printf("WAREHOUSE STORAGE FEE CALCULATOR - CASE 29\n");
    printf("Crop category (1=Maize, 2=Beans, 3=Coffee): ");
    if (scanf("%d", &crop) != 1 || crop < MIN_CROP || crop > MAX_CROP)
        {
        printf("Rejected: Crop category must be 1, 2 or 3.\n");
        return 0;
    }
    printf("Number of bags (1 to 1000): ");
    if (scanf("%d", &bags) != 1 || bags < MIN_BAGS || bags > MAX_BAGS)
     {
        printf("Rejected: Number of bags must be a whole number from 1 to 1000.\n");
        return 0;
    }
    printf("Weeks stored (1 to 52): ");
    if (scanf("%d", &weeks) != 1 || weeks < MIN_WEEKS || weeks > MAX_WEEKS)
    {
        printf("Rejected: Weeks stored must be a whole number from 1 to 52 weeks.\n");
        return 0;
    }

    if (weeks <= SHORT_MAX)
        {
        if (crop == 1) rate = MAIZE_SHORT;
        else if (crop == 2) rate = BEANS_SHORT;
        else rate = COFFEE_SHORT;
    }
    else if (weeks <= MEDIUM_MAX)
    {
        if (crop == 1) rate = MAIZE_MEDIUM;
        else if (crop == 2) rate = BEANS_MEDIUM;
        else rate = COFFEE_MEDIUM;
    }
     else
        {
        if (crop == 1) rate = MAIZE_LONG;
        else if (crop == 2) rate = BEANS_LONG;
        else rate = COFFEE_LONG;
    }

    fee = bags * weeks * rate;
    printf("\n----- STORAGE FEE SLIP -----\n");
    printf("Crop: %s\n", crop == 1 ? "Maize" : crop == 2 ? "Beans" : "Coffee");
    printf("Number of bags: %d\n", bags);
    printf("Weeks stored: %d\n", weeks);
    printf("Rate per bag per week: UGX %d\n", rate);
    printf("Storage fee: UGX %d\n", fee);
    getchar(); // clears the leftover Enter from your last scanf
    getchar(); // waits for you to press Enter before closing
    return 0;
}
