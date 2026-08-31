#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function Prototypes
int clamp(int value, int min, int max);
float lerp(float a, float b, float t);
int randomRange(int min, int max);
float percentOf(int current, int total);

int main(void)
{
    srand((unsigned int)time(NULL));

    // 2.1 clamp
    int hp = 150;
    int safeHP = clamp(hp, 0, 100);

    printf("hp = %d\n", hp);
    printf("safeHP = %d\n\n", safeHP);

    // 2.2 lerp
    float t = 0.5f;
    float pos = lerp(0, 100, t);

    printf("t = %.2f\n", t);
    printf("pos = %.2f\n\n", pos);

    // 2.3 randomRange
    int diceMin = 1;

    for (int i = 0; i < 5; i++)
    {
        printf("dice roll: %d\n", randomRange(diceMin, 6));
    }

    printf("diceMin = %d\n\n", diceMin);

    // 2.4 percentOf
    int score = 35;
    int total = 100;

    float percent = percentOf(score, total);

    printf("score/total = %d/%d\n", score, total);
    printf("percent = %.1f%%\n", percent);

    return 0;
}

// 2.1 clamp
int clamp(int value, int min, int max)
{
    if (value > max)
        value = max;

    if (value < min)
        value = min;

    return value;
}

// 2.2 lerp
float lerp(float a, float b, float t)
{
    float result = a + (b - a) * t;

    return result;
}

// 2.3 randomRange
int randomRange(int min, int max)
{
    return rand() % (max - min + 1) + min;
}

// 2.4 percentOf
float percentOf(int current, int total)
{
    return (float)current / total * 100.0f;
}
