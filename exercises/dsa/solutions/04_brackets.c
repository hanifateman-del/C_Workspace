#include <stdbool.h>
#include <stdio.h>

static char input[100001];

/* Return true if all pairs close in the correct order. */
static bool brackets_match(const char input[]) {
    char stack[100000];
    int size = 0;
    for (int i = 0; input[i] != '\0'; ++i) {
        char bracket = input[i];
        if (bracket == '(' || bracket == '[' || bracket == '{') {
            stack[size] = bracket;
            ++size;
        } else {
            if (size == 0) {
                return false;
            }

            char top = stack[size - 1];
            bool matches = (top == '(' && bracket == ')') ||
                           (top == '[' && bracket == ']') ||
                           (top == '{' && bracket == '}');
            if (!matches) {
                return false;
            }
            --size;
        }
    }
    return size == 0;
}

int main(void) {
    if (scanf("%100000s", input) != 1) {
        return 1;
    }
    puts(brackets_match(input) ? "YES" : "NO");
    return 0;
}
