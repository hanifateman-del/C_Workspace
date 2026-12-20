#include <stdio.h>

#define MAX_SIDE 100

typedef struct {
    int row;
    int col;
} Cell;

static int grid[MAX_SIDE][MAX_SIDE];

/* Return the shortest number of steps, or -1 if unreachable. */
static int shortest_path(int rows, int cols) {
    /* TODO: 用队列存 Cell，格子首次入队时就记录距离。 */
    (void)rows;
    (void)cols;
    return -1;
}

int main(void) {
    int rows, cols;
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || rows > MAX_SIDE ||
        cols < 1 || cols > MAX_SIDE) {
        return 1;
    }
    for (int row = 0; row < rows; ++row) {
        for (int col = 0; col < cols; ++col) {
            if (scanf("%d", &grid[row][col]) != 1) {
                return 1;
            }
        }
    }

    printf("%d\n", shortest_path(rows, cols));
    return 0;
}
