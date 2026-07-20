#include <stdio.h>

int main()
{
    // Character state variables
    int max_hp = 100;
    int damage = 20;
    int is_poisoned = 0; // 0 = not poisoned, 1 = poisoned
    int attack_count = 5;
    printf("Enter character state (is_poisoned): ");
    scanf("%d", &is_poisoned);
    printf("Enter character state ( attack_count): ");
    scanf("%d", &attack_count);
    printf("Enter character state ( damage): ");
    scanf("%d", &damage);
    printf("Enter character state ( max_hp): ");
    scanf("%d", &max_hp);

    int hp = max_hp - damage;

    // Print character state
    printf("Character State:\n");
    printf("Max HP: %d\n", max_hp);
    printf("Damage: %d\n", damage);
    printf("Poisoned: %d\n", is_poisoned);
    printf("Attack Count: %d\n", attack_count);
    printf("Current HP: %d\n", hp);

    if (hp <= 0)
    {
        printf("Character is dead.\n");
    }
    else if (is_poisoned > 0)
    {
        printf("Character is poisoned.\n");
    }
    else if ((float)hp / max_hp < 0.25)
    {
        printf("Character is in critical condition.\n");
    }

    else
    {
        printf("Character is in normal condition.\n");
        if (attack_count > 0)
        {
            printf("Character have Ultimate Ready.\n");
        }
    }

    return 0;
}