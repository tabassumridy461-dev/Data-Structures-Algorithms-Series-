#include <stdio.h>

struct Node {
    char data;
    int frequency;
    int left;
    int right;
};

struct Node nodes[20];
int count = 0;

int createNode(char data, int frequency, int left, int right) {
    nodes[count].data = data;
    nodes[count].frequency = frequency;
    nodes[count].left = left;
    nodes[count].right = right;

    return count++;
}

void printCodes(int root, char code[], int top) {
    if (nodes[root].left == -1 && nodes[root].right == -1) {
        code[top] = '\0';
        printf("%c: %s\n", nodes[root].data, code);
        return;
    }

    if (nodes[root].left != -1) {
        code[top] = '0';
        printCodes(nodes[root].left, code, top + 1);
    }

    if (nodes[root].right != -1) {
        code[top] = '1';
        printCodes(nodes[root].right, code, top + 1);
    }
}

int main() {
    char data[] = {'A', 'B', 'C', 'D', 'E', 'F'};
    int frequency[] = {5, 9, 12, 13, 16, 45};

    int n = 6;
    int used[20] = {0};

    for (int i = 0; i < n; i++) {
        createNode(data[i], frequency[i], -1, -1);
    }

    while (1) {
        int min1 = -1, min2 = -1;

        for (int i = 0; i < count; i++) {
            if (!used[i]) {
                if (min1 == -1 ||
                    nodes[i].frequency < nodes[min1].frequency) {
                    min2 = min1;
                    min1 = i;
                } else if (min2 == -1 ||
                           nodes[i].frequency < nodes[min2].frequency) {
                    min2 = i;
                }
            }
        }

        if (min2 == -1) {
            break;
        }

        int newNode = createNode(
            '#',
            nodes[min1].frequency + nodes[min2].frequency,
            min1,
            min2
        );

        used[min1] = 1;
        used[min2] = 1;
    }

    char code[20];

    printf("Huffman Codes:\n");
    printCodes(count - 1, code, 0);

    return 0;
}
