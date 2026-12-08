2. C Program Using malloc() and sbrk()
c
// Experiment 11-13: Memory Allocation System Calls (malloc, sbrk) and Process Memory Analysis
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    // 1. Using sbrk() to inspect and move program break
    void *initial_brk = sbrk(0);
    printf("Initial program break: %p\n", initial_brk);

    // Increase heap size by 4096 bytes
    if (sbrk(4096) == (void *)-1) {
        perror("sbrk failed");
        return 1;
    }
    printf("Program break after sbrk(4096): %p\n", sbrk(0));

    // 2. Using malloc() for dynamic memory allocation
    int n = 5;
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        perror("malloc failed");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = (i + 1) * 10;
        printf("arr[%d] = %d (Address: %p)\n", i, arr[i], (void *)&arr[i]);
    }

    free(arr); // Release allocated memory
    return 0;
}
