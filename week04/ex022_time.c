#include <stdio.h>
int main()
{
    // ประกาศและกาหนดค่าตัวแปร
    int hours;
    int minutes;
    int seconds;

    // แสดงค่าและขนาด

    printf(" seconds:");
    scanf("%d", &seconds);

    // แปลงเวลาเป็นวินาที
    int total_hours = seconds / 3600;

    int total_minutes = ((int)seconds % 3600) / 60;
    printf("Output: %d:%02d:%02d seconds\n", total_hours, total_minutes, seconds % 60);
}