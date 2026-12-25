
#include <stdio.h>
#include <string.h>

int table[10];

int search_key(int key)
{
    int start = key % 10;

    for (int step = 0; step < 10; step++)
    {
        int pos = (start + step) % 10;

        if (table[pos] == key)
            return pos;

        if (table[pos] == -1)
            break;
    }

    return -1;
}

void insert_key(int key)
{
    int start = key % 10;
    int deleted_pos = -1;

    for (int step = 0; step < 10; step++)
    {
        int pos = (start + step) % 10;

        if (table[pos] == key)
            return;

        if (table[pos] == -2 && deleted_pos == -1)
            deleted_pos = pos;

        if (table[pos] == -1)
        {
            table[deleted_pos == -1 ? pos : deleted_pos] = key;
            return;
        }
    }

    if (deleted_pos != -1)
        table[deleted_pos] = key;
}

void delete_key(int key)
{
    int pos = search_key(key);

    if (pos != -1)
        table[pos] = -2;
}

int main(void)
{
    int count, key;
    char command[16];

    for (int pos = 0; pos < 10; pos++)
        table[pos] = -1;

    if (scanf("%d", &count) != 1)
        return 0;

    for (int step = 0; step < count; step++)
    {
        if (scanf("%15s %d", command, &key) != 2)
            return 0;

        if (strcmp(command, "insert") == 0)
            insert_key(key);
        else if (strcmp(command, "delete") == 0)
            delete_key(key);
        else if (strcmp(command, "find") == 0)
            puts(search_key(key) == -1 ? "NOT_FOUND" : "FOUND");
    }

    return 0;
}
