#include <stdio.h>
#include <math.h>
int main()
{
    int Player_Attack;
    printf(" Player Attack:");
    scanf("%d", &Player_Attack);

    int Enemy_Defense;
    printf(" Enemy Defense:");
    scanf("%d", &Enemy_Defense);

    int Hit_Number;
    printf(" Hit Number:");
    scanf("%d", &Hit_Number);

    int base_damage = 100;

    printf("\n");

    printf(" Player Attack: %d\n", Player_Attack);
    printf(" Enemy Defense: %d\n", Enemy_Defense);
    printf(" Hit Number: %d\n", Hit_Number);

    if (Hit_Number % 5 == 0)
    {
        printf("Critical Hit!\n");
        printf("critical damage: %d\n", (int)ceil((float)base_damage * 1.5f));
    }
    else
    {
        printf("Normal Hit!\n");
        printf("Damage: %d\n", base_damage);
    }
}