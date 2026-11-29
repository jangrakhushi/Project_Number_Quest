#include <stdio.h>

int main()
{
    int productID, quantity;
    float price, discountPercentage;
    float subtotal, discountAmount, finalAmount;

    printf("Enter Product ID: ");
    if (scanf("%d", &productID) != 1 || productID <= 0)
    {
        printf("Invalid product ID.\n");
        return 1;
    }

    printf("Enter Product Price: ");
    if (scanf("%f", &price) != 1 || price < 0)
    {
        printf("Invalid product price.\n");
        return 1;
    }

    printf("Enter Quantity: ");
    if (scanf("%d", &quantity) != 1 || quantity <= 0)
    {
        printf("Invalid quantity.\n");
        return 1;
    }

    printf("Enter Discount Percentage: ");
    if (scanf("%f", &discountPercentage) != 1 ||
        discountPercentage < 0 || discountPercentage > 100)
    {
        printf("Invalid discount percentage. Enter a value from 0 to 100.\n");
        return 1;
    }

    subtotal = price * quantity;
    discountAmount = subtotal * discountPercentage / 100;
    finalAmount = subtotal - discountAmount;

    printf("\n---------- INVOICE ----------\n");
    printf("Product ID       : %d\n", productID);
    printf("Subtotal         : %.2f\n", subtotal);
    printf("Discount Amount  : %.2f\n", discountAmount);
    printf("Final Payable    : %.2f\n", finalAmount);
    printf("-----------------------------\n");

    return 0;
}