#include <stdio.h>

int main()
 {
    double n1, n2, product;

    // Ask the user to enter two numbers
    printf("Enter two numbers: ");
    scanf("%lf %lf", &n1, &n2);  
 
    // Calculate the product
    product = n1 * n2;

    // Display the result
    printf("Product = %.2lf\n", product);
    
    return 0;
}
