#include <stdio.h>
#include <math.h>

int main() {
    float z1 = 0, z2 = 0, a = 0;

    printf("Enter a=");
    scanf("%f", &a);

    if (a <= 0) {
        printf("a must be positive!\n");
        return 1;
    }

    z1 = (a + 2) / (sqrt(2 * a)) 
        - a / (sqrt(2 * a) + 2) 
        + 2 / (2 - sqrt(2 * a));

    z1 = z1 * ((sqrt(a) - sqrt(2)) / (a + 2));

    printf("z1 = %10.6f\n", z1);
    
    z2  = 1 / (sqrt(a)+sqrt(2));
    
    printf("z2 = %10.6f\n", z2);

    return 0;
}
