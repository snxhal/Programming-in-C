#include <stdio.h>
enum Type {
    INTEGER,
    FLOATING_POINT
};
union Data {
    int integer;
    float floating_point;
};
struct Variable {
    enum Type type;
    union Data data;
};
int main() {
    struct Variable variable1, variable2;
    scanf("%d", &variable1.data.integer);
    variable1.type = INTEGER;
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        ;
    }
    scanf("%f", &variable2.data.floating_point);
    variable2.type = FLOATING_POINT;
    if (variable1.type == INTEGER) {
        printf("%d\n", variable1.data.integer);
    } else {
        printf("%.1f\n", variable1.data.floating_point);
    }
    if (variable2.type == INTEGER) {
        printf("%d\n", variable2.data.integer);
    } else {
        printf("%.1f\n", variable2.data.floating_point);
    }
    return 0;
}
