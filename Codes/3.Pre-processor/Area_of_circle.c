// Define and use macros using #define and include header files with
// #include. Show conditional compilation with #ifdef.


#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x)*(x))

#define DEBUG

#ifdef DEBUG
    #define LOG(x) printf("DEBUG: %s\n", x)
#else
    #define LOG(x)
#endif

int main() {

    float radius = 5.0;
    float area;

    area = PI * SQUARE(radius);

    LOG("Calculating area of circle");

    printf("Area of circle: %.2f\n", area);

    return 0;
}