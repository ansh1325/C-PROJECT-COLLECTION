#include <stdio.h>

int main(){
    char item[50]="";
    float price=0.0f;
    int quantity=0;
    char currency='$';
    float total=0.0f;

    printf("What item would you like to buy: ");
    fgets(item,sizeof(item),stdin);
    printf("What is the price of item: ");
    scanf("%f",&price);
    printf("what is the quantity: \n");
    scanf("%d",&quantity);

    total=price*quantity;
    printf("The total is %c%.2f",currency,total);
    return 0;

}