#include <stdio.h>
int main()
{

    printf("สร้างตัวละคร\n");
    char name[50];
    printf(" name:");
    scanf("%s", name);

    int MaxHP;
    printf(" MaxHp:");
    scanf("%d", &MaxHP);

    int AttackPower;
    printf(" AttackPower:");
    scanf("%d", &AttackPower);

    int Defense;
    printf(" Defense:");
    scanf("%d", &Defense);

    int level;
    printf(" Level:");
    scanf("%d", &level);

    printf("\n");

    printf(" ข้อมูลส่วนตัว\n");
    printf(" ชื่อ: %s\n", name);
    printf(" MaxHP: %d\n", MaxHP);
    printf(" Attack Power: %d\n", AttackPower);
    printf(" Defense: %d\n", Defense);
    printf(" Level: %d\n", level);
}