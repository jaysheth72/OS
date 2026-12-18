#include <stdio.h>
int main() {
    int shared=5;
    printf("Race Condition demonstration (interleaving shown manually)\n");
    printf("Initial shared value = %d\n",shared);
    printf("Process A reads 5. Process B reads 5.\n");
    printf("A calculates 5+1 = 6. B calculates 5+1 = 6.\n");
    shared=6; printf("A writes 6. Shared value = %d\n",shared);
    shared=6; printf("B writes 6. Shared value = %d\n",shared);
    printf("Final value is 6, but correct result after two increments is 7.\n");
    printf("This lost update is a race condition. A mutex protects the update.\n");
    return 0;
}
