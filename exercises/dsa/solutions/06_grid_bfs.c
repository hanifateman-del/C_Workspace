#include <stdio.h>

#define MAX_SIDE 100

typedef struct {
    int row;
    int col;
} Cell;

static int grid[MAX_SIDE][MAX_SIDE];

/* Return the shortest number of steps, or -1 if unreachable. */
static int shortest_path(int rows, int cols) {
    if (grid[0][0] != 0 || grid[rows - 1][cols - 1] != 0) {
        return -1;
    }

    int distance[MAX_SIDE][MAX_SIDE];
    for (int row = 0; row < rows; ++row) {
        for (int col = 0; col < cols; ++col) {
            distance[row][col] = -1;
        }
    }

    const Cell directions[] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    Cell queue[MAX_SIDE * MAX_SIDE];
    int front = 0;
    int back = 0;
    distance[0][0] = 0;
    queue[back++] = (Cell){0, 0};

    while (front < back) {
        Cell current = queue[front++];
        int steps = distance[current.row][current.col];
        if (current.row == rows - 1 && current.col == cols - 1) {
            return steps;
        }

        for (int i = 0; i < 4; ++i) {
            int row = current.row + directions[i].row;
            int col = current.col + directions[i].col;
            if (row < 0 || row >= rows || col < 0 || col >= cols ||
                grid[row][col] != 0 || distance[row][col] != -1) {
                continue;
            }

            /* Mark before enqueueing so each cell enters the queue once. */
            distance[row][col] = steps + 1;
            queue[back++] = (Cell){row, col};
        }
    }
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
