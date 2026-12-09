#include<stdio.h>
#include<math.h>
float f(float x)
{
    return x*x*x - 4*x - 9;
}
int main()
{
    float a,b,c,e;
    int i,n;
    printf("Enter lower limit: ");
    scanf("%f",&a);
    printf("Enter upper limit: ");
    scanf("%f",&b);
    printf("Enter the number of iterations: ");
    scanf("%d",&n);
    printf("Enter tolerance: ");
    scanf("%f",&e);

    for(i=1; i<=n; i++)
    {
        c=(a+b)/2;
        if(f(a)*f(c)<0) b=c;
        else a=c;
        printf("Iteration No.%d: Approximation to the Root = %.6f\n",i,c);
        if(fabs(b-a)<e)
        {
            printf("Stopping criterion satisfied.\n");
            break;
        }
    }
    printf("The Approximate Solution is %.6f\n",c);
    printf("\nName: Ananya Kumar\nBranch: ECE-A\nRoll no: 23\nEnrollment: 02320802825\nGroup: G1\n");
    return 0;
}

