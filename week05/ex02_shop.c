#include <stdio.h>

int main()
{
    printf("item shop\n");
    printf("1. Health potion 50 gold (HP +50)\n");
    printf("2. Mana potion 80 gold (MP +30)\n");
    printf("3. Iron sword   500 gold (ATK +20)\n");
    printf("4. Leather armor 300 gold (DEF +15)\n");
    printf("5. Exit\n");
    int item;
    int price;
    int gold = 1000;
    printf("Enter item number (1-5): ");

    scanf("%d", &item);
    switch (item)
    {
    case 1:
        price = 50;
        printf("Health potion %d gold (HP +50).\n", price);
        break;
    case 2:
        price = 80;
        printf("Mana potion %d gold (MP +30).\n", price);
        break;
    case 3:
        price = 500;
        printf("Iron sword   %d gold (ATK +20).\n", price);
        break;
    case 4:
        price = 300;
        printf("Leather armor %d gold (DEF +15).\n", price);
        break;
    case 5:
        price = 0;
        printf("Exit (5).\n");
        break;
    default:
        printf("Invalid input. Please enter a number between 1 and 5.\n");
    }
    if (item >= 1 && item <= 4)
    {
        if (gold >= price)
        {
            gold -= price;
            printf("You bought item %d for %d gold. Remaining gold: %d\n", item, price, gold);
        }
        else
        {
            printf("Not enough gold! %d. You have %d gold.\n", item, gold);
        }
    }
    return 0;
}