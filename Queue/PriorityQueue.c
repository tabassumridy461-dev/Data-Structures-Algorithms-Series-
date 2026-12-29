#include <stdio.h>

#define MAX 5

struct Item
{
    int data;
    int priority;
};

struct Item queue[MAX];
int size = 0;

void enqueue(int value, int priority)
{
    if (size == MAX)
    {
        printf("Priority Queue Overflow!\n");
        return;
    }

    int i = size - 1;

    while (i >= 0 && queue[i].priority > priority)
    {
        queue[i + 1] = queue[i];
        i--;
    }

    queue[i + 1].data = value;
    queue[i + 1].priority = priority;

    size++;

    printf("%d inserted with priority %d.\n", value, priority);
}

void dequeue()
{
    if (size == 0)
    {
        printf("Priority Queue Underflow!\n");
        return;
    }

    printf("%d removed from queue.\n", queue[0].data);

    for (int i = 0; i < size - 1; i++)
    {
        queue[i] = queue[i + 1];
    }

    size--;
}

void display()
{
    if (size == 0)
    {
        printf("Priority Queue is empty.\n");
        return;
    }

    printf("Priority Queue:\n");

    for (int i = 0; i < size; i++)
    {
        printf("Data: %d | Priority: %d\n",
               queue[i].data, queue[i].priority);
    }
}

int main()
{
    enqueue(10, 3);
    enqueue(20, 1);
    enqueue(30, 2);

    display();

    dequeue();

    display();

    return 0;
}
