#include <stdio.h>

int main()
{
    int score;
    printf("Enter your score: ");
    scanf("%d", &score);

    if (score <= 100 && score >= 80)
    {

        printf("score: %d → Grade A 4.00 pass\n", score);
    }
    else if (score < 80 && score >= 75)
    { // คะแนนช่วง 75-79

        printf("score: %d → Grade B+ 3.50 pass\n", score);
    }
    else if (score < 75 && score >= 70)
    { // คะแนนช่วง 70-74

        printf("score: %d → Grade B 3.00 pass\n", score);
    }
    else if (score < 70 && score >= 65)
    { // คะแนนช่วง 65-69

        printf("score: %d → Grade C+ 2.50 pass\n", score);
    }
    else if (score < 65 && score >= 60)
    { // คะแนนช่วง 60-64

        printf("score: %d → Grade C 2.00 pass\n", score);
    }
    else if (score < 60 && score >= 55)
    { // คะแนนช่วง 55-59

        printf("score: %d → Grade D 1.00 pass\n", score);
    }
    else if (score < 55 && score >= 50)
    { // คะแนนช่วง 50-54

        printf("score: %d → Grade F 0.00 fail\n", score);
    }
    else
    {
        if (score < 50 && score >= 0)
        {
            printf("score: %d → Grade F 0.00 fail\n", score);
        }
        else
        {
            printf("Invalid score. Please enter a score between 0 and 100.\n");
        }
    }

    return 0;
}