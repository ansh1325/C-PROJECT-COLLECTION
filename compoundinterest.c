#include<stdio.h>
#include<math.h>

int main(){

    //a=p(1+r/n)^nt

    float principal=0.0;
    float rate=0.0;
    float timescompounded=0.0;
    float time=0.0;

    printf("Enter the amount of principal ");
    scanf("%f",&principal);
    printf("Enter the rate of interest ");
    scanf("%f",&rate);
    rate=rate/100;
    printf("The no of times interest gets compounded ");
    scanf("%f",&timescompounded);
    printf("Enter the time in years ");
    scanf("%f",&time);
    float amount=principal*pow(1+rate/timescompounded,timescompounded*time);
    printf("The total amount is $%f\n",amount);
    printf("The total interest is $%f",(amount-principal));

    return 0;
}