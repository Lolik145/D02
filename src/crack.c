#include <stdio.h>

int main() {
    double x, y;
    
    if (scanf("%lf%lf", &x, &y) != 2) {
        printf("n/a");
        return 1;
    }
    
    double distance_squared = x * x + y * y;
    
    if (distance_squared < 25.0) {
        printf("GOTCHA");
    } else {
        printf("MISS");
    }
    
    return 0;
}
