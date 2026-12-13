#include <stdio.h>
#include <string.h>

int main() {

    /* Shopping Cart Program
    1st input - item name
    2nd input - price telling for that item
    3rd input - quantity how much

    1st output - printing "You have bought {quantity} {item}/s"
    2nd output - printing "The total is: {quantity * price}"
    */

    char item_name[50] = "";
    float item_price = 0.0f;
    int item_quantity = 0;
    char currency = '$';
    float total = 0.0f;

    printf("What you would like to buy: ");
    fgets(item_name, sizeof(item_name), stdin);
    item_name[strlen(item_name) - 1] = '\0';

    printf("What is the price of that item: ");
    scanf("%f", &item_price);

    printf("How many you would like to buy: ");
    scanf("%d", &item_quantity);

    total = item_price * item_quantity;

    printf("\nYou have bought %d %s/s.\n", item_quantity, item_name);
    printf("The total is %c %.2f.", currency, total);

    return 0;
}