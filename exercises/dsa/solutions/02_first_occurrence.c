#include <stdio.h>

#define MAX_VALUES 100000

static int values[MAX_VALUES];

/* Return the first 0-based index of target, or -1 if absent. */
static int first_occurrence(const int values[], int n, int target) {
    int left = 0;
    int right = n;

    /* Search for the first position whose value is at least target. */
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (values[mid] < target) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }

    if (left < n && values[left] == target) {
        return left;
    }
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
