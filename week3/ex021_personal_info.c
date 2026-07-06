#include <stdio.h>
int main()
{
    // ประกาศและกาหนดค่าตัวแปร
    char name[50];
    int age = 20;
    float gpa = 3.75f;
    double pi = 3.14159265358979;
    char grade = 'A';
    char subject[50];

    // แสดงค่าและขนาด
    printf(" ป้อนข้อมูล\n");
    printf(" ชื่อ:");
    scanf("%s", name);

    printf(" อายุ:");
    scanf("%d", &age);

    printf(" เกรดเฉลี่ย: ");
    scanf("%f", &gpa);

    printf("วิชาโปรด:");
    scanf("%s", subject);

    printf(" ข้อมูลส่วนตัว\n");
    printf(" ชื่อ: %s", name);
    printf(" อายุ: %d", age);
    printf(" เกรดเฉลี่ย: %.2f", gpa);
    printf(" วิชาโปรด: %s", subject);
}