// 1 + 11 + 111 + 1111..
#include<stdio.h>
void main(){

    int number;
    int terms = 0;
    int sum = 0;

    printf("Enter number of terms: ");
    scanf("%d", &number);

    for(int i = 1; i <= number; i++){
        terms = (terms* 10) + 1;
        sum += terms;

        printf("%d", terms);        
        if (i < number){
            printf(" + ");
        }
    }
}
