#include <stdio.h>
float average(float x, float y, float z );
void display(float w);
HIIIIIIII THIS IS TESSTIJGGGGG
int main()
{
    float num1, num2, num3;
    printf("Enter three numbers: ");
    scanf("%f %f %f", &num1, &num2, &num3);
    float a = average(num1, num2, num3);
    display(a);
    return 0;
}
float average(float x, float y, float z )
{
    float avg;
    avg = (x + y + z) / 3;
    return avg;
}
void display(float w)
{
    printf("the average is: %.2f\n", w);
}
