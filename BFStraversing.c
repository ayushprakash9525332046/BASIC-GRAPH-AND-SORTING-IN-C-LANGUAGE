#include <stdio.h>
#include <stdlib.h>
struct queue
{
    int size;
    int f;
    int r;
    int *arr;
};
int isfull(struct queue *ptr)
{
    if (ptr->r == ptr->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isempty(struct queue *ptr)
{
    if (ptr->f == ptr->r)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void enque(struct queue *ptr, int value)
{
    if (isfull(ptr))
    {
        printf("overflow conditiion ");
    }
    else
    {
        ptr->r++;
        ptr->arr[ptr->r] = value;
        // printf("element : %d\n", value);
    }
}
int deque(struct queue *ptr)
{
    if (isempty(ptr))
    {
        printf("underflow condition");
    }
    else
    {
        ptr->f++;
        return ptr->arr[ptr->f];
    }
}
int main()
{
    struct queue s;
    s.size = 50;
    s.f = s.r = -1;
    s.arr = (int *)malloc(s.size * sizeof(int));
    int node;
    int i = 0;
    int visited[7] = {0, 0, 0, 0, 0, 0, 0};
    int arr[7][7] = {
        {0, 1, 1, 1, 0, 0, 0},
        {1, 0, 0, 1, 0, 0, 0},
        {1, 0, 0, 1, 1, 0, 0},
        {1, 1, 1, 0, 1, 0, 0},
        {0, 0, 1, 1, 0, 1, 1},
        {0, 0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 1, 0, 0}};
    printf("%d ", i);
    visited[i] = 1;
    enque(&s, i);
    while (!isempty(&s))
    {
        int node = deque(&s);
        for (int j = 0; j < 7; j++)
        {
            if (arr[node][j] == 1 && visited[j] == 0)
            {
                printf("%d ", j);
                visited[j] = 1;
                enque(&s, j);
            }
        }
    }
    return 0;
}