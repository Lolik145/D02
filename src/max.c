#include <stdio.h>

int find_maximum(int a, int b) {
    return (a >= b) ? a : b;
}

int main() {
    int first_number, second_number;
    
    if (scanf("%d%d", &first_number, &second_number) != 2) {
        printf("n/a");
        return 1;
    }
    
    int max_value = find_maximum(first_number, second_number);
    
    printf("%d", max_value);
    
    return 0;
}
