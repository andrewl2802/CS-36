#include <stdio.h>

#define PI 3.1415
#define SPHERE_VOLUME(r) ((4.0 / 3.0) * PI * (r) * (r) * (r))
#define LOOP_10 for (int radius = 1; radius <= 10; radius++)

int main(void) {

    printf("Radius\tVolume\n");
    printf("-------------------\n");

    LOOP_10 {
        printf("%d\t%.2f\n", radius, SPHERE_VOLUME(radius));
    }

    return 0;
}