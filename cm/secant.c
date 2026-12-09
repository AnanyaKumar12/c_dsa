#include <stdio.h>
#include <math.h>

float f(float x)
{
    return x*x*x - 4*x - 9;
}

int main()
{
    float x0, x1, x2, e;
    int n;
    printf("Enter x0: ");
    scanf("%f", &x0);
    printf("Enter x1: ");
    scanf("%f", &x1);
    printf("Enter tolerance: ");
    scanf("%f", &e);
    printf("Enter number of iterations: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        x2= x1-(f(x1)*(x1-x0))/(f(x1)-f(x0));
        printf("Iteration No. %d Approximate Root= %.6f\n", i, x2);
        if(fabs(x2 - x1) < e) break;
        x0 = x1;
        x1 = x2;
    }

    printf("Approximate root = %.3f\n", x2);
    printf("\nName: Ananya Kumar\nBranch: ECE-A\nRoll no: 23\nEnrollment: 02320802825\nGroup: G1\n");
    return 0;
}

