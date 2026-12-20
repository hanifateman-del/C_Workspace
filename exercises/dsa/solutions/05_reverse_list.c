#include <stdio.h>

#define MAX_NODES 100000

typedef struct Node {
    int value;
    struct Node *next;
} Node;

static Node nodes[MAX_NODES];

/* Change the links in place and return the new head. */
static Node *reverse_list(Node *head) {
    Node *previous = NULL;
    Node *current = head;

    while (current != NULL) {
        Node *next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }

    return previous;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_NODES) {
        return 1;
    }
    for (int i = 0; i < n; ++i) {
        if (scanf("%d", &nodes[i].value) != 1) {
            return 1;
        }
        nodes[i].next = i + 1 < n ? &nodes[i + 1] : NULL;
    }

    Node *head = n > 0 ? &nodes[0] : NULL;
    for (Node *node = reverse_list(head); node != NULL; node = node->next) {
        printf("%d", node->value);
        if (node->next != NULL) {
            putchar(' ');
        }
    }
    putchar('\n');
    return 0;
}
