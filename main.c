#include <stdio.h>
#define PI 3.1415

int main(void)
{
    float volume, radius;
    // radius = 10 * 10 * 10;
    printf("Enter radius: ");
    scanf("%f", &radius);
    volume = 4.0f / 3.0f * PI * radius * radius * radius; 


    printf("Volume: %.1f\n", volume);
    printf("4 / 3: %i\n", 4 / 3);
    return 0;
    


}
