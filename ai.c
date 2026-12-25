
#include <stdio.h>
#include <string.h>

int main(void)
{
    int slots[10];
    int count;
    char operation[16];

    for (int position = 0; position < 10; position++)
        slots[position] = -1;

    if (scanf("%d", &count) != 1)
        return 0;

    for (int command_no = 0; command_no < count; command_no++)
    {
        int value;
        int found = -1;

        if (scanf("%15s %d", operation, &value) != 2)
            return 0;

        int start = value % 10;

        for (int step = 0; step < 10; step++)
        {
            int position = (start + step) % 10;

            if (slots[position] == value)
            {
                found = position;
                break;
            }

            if (slots[position] == -1)
                break;
        }

        if (strcmp(operation, "find") == 0)
        {
            puts(found >= 0 ? "FOUND" : "NOT_FOUND");
        }
        else if (strcmp(operation, "delete") == 0)
        {
            if (found >= 0)
                slots[found] = -1;
        }
        else if (strcmp(operation, "insert") == 0 && found < 0)
        {
            for (int step = 0; step < 10; step++)
            {
                int position = (start + step) % 10;

                if (slots[position] == -1)
                {
                    slots[position] = value;
                    break;
                }
            }
        }
    }

    return 0;
}
