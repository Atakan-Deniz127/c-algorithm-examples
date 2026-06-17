#include <stdio.h>

int main() {
    int cpu_temp = 72;
    int fan_speed;

    if (cpu_temp < 40) {
        fan_speed = 0;
    } else if (cpu_temp >= 40 && cpu_temp < 65) {
        fan_speed = 50;
    } else if (cpu_temp >= 65 && cpu_temp < 85) {
        fan_speed = 75;
    } else {
        fan_speed = 100;
    }

    printf("%d\n", fan_speed);
    return 0;
}
