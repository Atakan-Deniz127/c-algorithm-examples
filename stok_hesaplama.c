#include <stdio.h>

struct Component {
    int id;
    float price;
    int stock;
};

int main() {
    struct Component gpu = {1, 15000.50, 12};
    struct Component cpu = {2, 7500.75, 25};

    float total_gpu_value = gpu.price * gpu.stock;
    float total_cpu_value = cpu.price * cpu.stock;

    printf("%.2f\n", total_gpu_value);
    printf("%.2f\n", total_cpu_value);

    return 0;
}
