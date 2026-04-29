#include <stdio.h>

int main() {
    float x=0, y=0, z=0;
    for(int i=0; i<10; i++) {
        x = (17 - y + 2*z) / 20;
        y = (-18 - 3*x + z) / 20;
        z = (25 - 2*x + 3*y) / 20;
    }
    printf("Results: x=%f, y=%f, z=%f", x, y, z);
    return 0;
}