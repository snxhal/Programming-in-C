#include <stdio.h>

struct Distance {
    int feet;
    float inch;
} d1, d2, result;

int main() {
    // take first distance input
    printf("Enter 1st distance \n");
    printf("feet: ");
    scanf("%d", &d1.feet);
    printf("inch: ");
    scanf("%f", &d1.inch);

    // take second distance input
    printf("Enter 2nd distance \n");
    printf("feet: ");
    scanf("%d", &d2.feet);
    printf("inch: ");
    scanf("%f", &d2.inch);

    // adding distances
	result.feet = d1.feet + d2.feet;
	result.inch = d1.inch + d2.inch;
    // write your code here


    // convert inches to feet if greater than or equal to 12
	while(result.inch >= 12.0f){
		result.inch -= 12.0f;
		result.feet++;
	}
    // write your code here


    printf("Sum of distances = %d'-%.1f\"", result.feet, result.inch);
    return 0;
}
