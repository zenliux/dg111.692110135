#include <stdio.h>
int main()
{
    // ประกาศและกาหนดค่าตัวแปร
    float weight;
    float height;
    // แสดงค่าและขนาด

    printf(" weight:");
    scanf("%f", &weight);

    printf(" height: ");
    scanf("%f", &height);
    float height_m = height / 100.0;

    float bmi = weight / (height_m * height_m);
    printf(" BMI: %.2f", bmi);
}