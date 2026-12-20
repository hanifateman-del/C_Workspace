#include <stdio.h>

#define MAX_VALUES 100000

static int values[MAX_VALUES];
static long long prefix[MAX_VALUES + 1];

/* prefix[i] is the sum of the first i elements. */
static void build_prefix(const int values[], int n, long long prefix[]) {
    prefix[0] = 0;
    for (int i = 1; i <= n; ++i) {
        prefix[i] = prefix[i - 1] + values[i - 1];
    }
}

/* The query uses 1-based inclusive endpoints. */
static long long range_sum(const long long prefix[], int left, int right) {
    return prefix[right] - prefix[left - 1];
}

/* 查询包含左右两个端点 */
/* 再加上一行注释 */
int main(void) {
    int n, q;
    if (scanf("%d %d", &n, &q) != 2 || n < 1 || n > MAX_VALUES ||
        q < 1 || q > MAX_VALUES) {
        return 1;
    }
    for (int i = 0; i < n; ++i) {
        if (scanf("%d", &values[i]) != 1) {
            return 1;
        }
    }

    build_prefix(values, n, prefix);
    for (int i = 0; i < q; ++i) {
        int left, right;
        if (scanf("%d %d", &left, &right) != 2 ||
            left < 1 || left > right || right > n) {
            return 1;
        }
        printf("%lld\n", range_sum(prefix, left, right));
    }
    return 0;
}
