#include<stdio.h>
int main(){
    float f, c, a, b;
    int temp;
    printf("1:fahrenheit to celcius\n2:celcius to fahrenheit\nenter choice: ");
    scanf("%d",&temp);

    if(temp==1){
        printf("enter temp in fahrenheit= ");
        scanf("%f",&f);
        a=(f-32)*5/9;
        printf("temp in celcius= %f",a);
    } else {
        printf("enter temp in celcius= ");
        scanf("%f",&c);
        b=(c*9/5)+32;
        printf("temp in fahrenheit= %f",b);
    }
    return 0;
}