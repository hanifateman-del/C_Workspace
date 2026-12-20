#include <stdio.h>

#define MAX_VALUES 100000

static int first[MAX_VALUES];
static int second[MAX_VALUES];
static int merged[2 * MAX_VALUES];

/* Write all n + m values to result in nondecreasing order. */
static void merge_sorted(const int first[], int n, const int second[], int m,
                         int result[]) {
    int i = 0;
    int j = 0;
    int written = 0;

    while (i < n && j < m) {
        if (first[i] <= second[j]) {
            result[written] = first[i];
            ++i;
        } else {
            result[written] = second[j];
            ++j;
        }
        ++written;
    }
    while (i < n) {
        result[written] = first[i];
        ++written;
        ++i;
    }
    while (j < m) {
        result[written] = second[j];
        ++written;
        ++j;
    }
}

static int read_values(int values[], int count) {
    for (int i = 0; i < count; ++i) {
        if (scanf("%d", &values[i]) != 1) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2 || n < 0 || n > MAX_VALUES ||
        m < 0 || m > MAX_VALUES) {
        return 1;
    }
    if (!read_values(first, n) || !read_values(second, m)) {
        return 1;
    }

    merge_sorted(first, n, second, m, merged);
    for (int i = 0; i < n + m; ++i) {
        if (i > 0) {
            putchar(' ');
        }
        printf("%d", merged[i]);
    }
    putchar('\n');
    return 0;
}
