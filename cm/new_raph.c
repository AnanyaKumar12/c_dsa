#include <stdio.h>
#include <math.h>

float f(float x)
{
    return x*x*x - 4*x - 9;
}

float df(float x)
{
    return 3*x*x - 4;
}

int main()
{
    float x0, x1, e;
    int n;

    printf("Enter x0: ");
    scanf("%f", &x0);
    printf("Enter tolerance: ");
    scanf("%f", &e);
    printf("Enter number of iterations: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        x1 = x0 - f(x0) / df(x0);
        printf("Iteration No. %d Approximate Root = %.6f\n", i, x1);
        if(fabs(x1 - x0) < e) break;
        x0 = x1;
    }
    printf("Approximate root = %.3f\n", x1);
    printf("\nName: Ananya Kumar\nBranch: ECE-A\nRoll no: 23\nEnrollment: 02320802825\nGroup: G1\n");
    return 0;
}

