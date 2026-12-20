#include <stdbool.h>
#include <stdio.h>

static char input[100001];

/* Return true if all pairs close in the correct order. */
static bool brackets_match(const char input[]) {
    /* TODO: 用字符数组存栈，并用一个整数记录栈内元素个数。 */
    (void)input;
    return false;
}

int main(void) {
    if (scanf("%100000s", input) != 1) {
        return 1;
    }
    puts(brackets_match(input) ? "YES" : "NO");
    return 0;
}
