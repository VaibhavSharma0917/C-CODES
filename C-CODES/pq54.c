// PRINTING ANGLES WHEN SIDES ARE GIVEN 

#include<stdio.h>
#include<math.h>
int main()
{
    float pi=3.14159;
    float a,b,c ,A, B ,C ;
    printf("Enter the values of a,b,c:");
    scanf("%f %f %f", &a, &b, &c);

    A = acos((pow(b, 2) + pow(c, 2) - pow(a, 2)) / (2 * b * c)) * (180 / pi);     // acos is cos inverse of A
    B = acos((pow(a, 2) + pow(c, 2) - pow(b, 2)) / (2 * a * c)) * (180 / pi);
    C = acos((pow(a, 2) + pow(b, 2) - pow(c, 2)) / (2 * a * b)) * (180 / pi);

    
    printf("The angles are A = %.2f, B = %.2f, C = %.2f\n", A, B, C);
}
