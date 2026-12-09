#include <stdio.h>

int main()
 {
    double num1, num2, product;

    // Ask the user to enter two numbers
    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);  
 
    // Calculate the product
    product = num1 * num2;

    // Display the result
    printf("Product = %.2lf\n", product);
    
    return 0;
}
