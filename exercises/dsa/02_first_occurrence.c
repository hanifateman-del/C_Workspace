#include <stdio.h>

#define MAX_VALUES 100000

static int values[MAX_VALUES];

/* Return the first 0-based index of target, or -1 if absent. */
static int first_occurrence(const int values[], int n, int target) {
    /* TODO: 二分查找第一个可能是 target 的位置，再检查是否命中。 */
    (void)values;
    (void)n;
    (void)target;
    return -1;
}

int main(void) {
    int n, target;
    if (scanf("%d %d", &n, &target) != 2 || n < 0 || n > MAX_VALUES) {
        return 1;
    }
    for (int i = 0; i < n; ++i) {
        if (scanf("%d", &values[i]) != 1) {
            return 1;
        }
    }

    printf("%d\n", first_occurrence(values, n, target));
    return 0;
}
