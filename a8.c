#include <stdio.h>

// Function declaration (prototype)
int fact(int a);

int main() 
{
    int n, f;
    printf("Enter value: ");
    scanf("%d", &n);
    
    // Function call passing 'n' as an argument
    f = fact(n); 
    
    printf("The factorial is %d", f);
    return 0;
}

// Function definition
int fact(int a) 
{
    int i, res = 1;
    for(i = 1; i <= a; i++) 
    {
        res = res * i;
    }
    return res;
}
