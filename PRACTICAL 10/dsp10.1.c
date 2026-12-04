#include <stdio.h>

#define SIZE 10

int main()
{
    int hash[SIZE];
    int n, key, index, i, j;

    /* Initialize hash table */
    for (i = 0; i < SIZE; i++)
    {
        hash[i] = -1;
    }

    printf("Enter number of keys: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter key: ");
        scanf("%d", &key);

        index = key % SIZE;

        /* Linear probing */
        j = 0;

        while (hash[(index + j) % SIZE] != -1
               && j < SIZE)
        {
            j++;
        }

        if (j == SIZE)
        {
            printf("Hash table is full!\n");
        }
        else
        {
            hash[(index + j) % SIZE] = key;
            printf("Key %d inserted at index %d\n",
                   key, (index + j) % SIZE);
        }
    }

    printf("\nHash Table:\n");
    printf("Index\tValue\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("%d\t%d\n", i, hash[i]);
    }

    return 0;
}