
#include <stdio.h>

int main()
{
    int choice, start, length, index;
    int i, j, block[50], used[50] = {0};

    printf("File Allocation Strategies\n");
    printf("1. Sequential Allocation\n");
    printf("2. Indexed Allocation\n");
    printf("3. Linked Allocation\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Enter starting block: ");
        scanf("%d", &start);

        printf("Enter file length: ");
        scanf("%d", &length);

        if(start < 0 || length <= 0 || start + length > 50)
        {
            printf("Invalid block range.");
        }
        else
        {
            printf("Allocated Blocks: ");

            for(i = start; i < start + length; i++)
            {
                if(used[i] == 1)
                    break;
            }

            if(i < start + length)
                printf("Allocation failed.");
            else
            {
                for(i = start; i < start + length; i++)
                {
                    used[i] = 1;
                    printf("%d ", i);
                }
            }
        }
    }

    else if(choice == 2)
    {
        printf("Enter index block: ");
        scanf("%d", &index);

        printf("Enter number of blocks: ");
        scanf("%d", &length);

        if(index < 0 || index >= 50 || length <= 0 || length > 49)
        {
            printf("Invalid input.");
        }
        else if(used[index] == 1)
        {
            printf("Index block already occupied.");
        }
        else
        {
            printf("Enter data blocks:\n");

            for(i = 0; i < length; i++)
                scanf("%d", &block[i]);

            used[index] = 1;
            j = 1;

            for(i = 0; i < length; i++)
            {
                if(block[i] < 0 || block[i] >= 50 ||
                   block[i] == index || used[block[i]] == 1)
                {
                    j = 0;
                    break;
                }

                for(int k = 0; k < i; k++)
                    if(block[k] == block[i])
                        j = 0;
            }

            if(j == 1)
            {
                for(i = 0; i < length; i++)
                    used[block[i]] = 1;

                printf("Index Block: %d\n", index);
                printf("Data Blocks: ");

                for(i = 0; i < length; i++)
                    printf("%d ", block[i]);
            }
            else
            {
                used[index] = 0;
                printf("Allocation failed.");
            }
        }
    }

    else if(choice == 3)
    {
        printf("Enter number of blocks: ");
        scanf("%d", &length);

        if(length <= 0 || length > 50)
        {
            printf("Invalid input.");
        }
        else
        {
            printf("Enter linked blocks:\n");

            for(i = 0; i < length; i++)
                scanf("%d", &block[i]);

            j = 1;

            for(i = 0; i < length; i++)
            {
                if(block[i] < 0 || block[i] >= 50 || used[block[i]] == 1)
                {
                    j = 0;
                    break;
                }

                for(int k = 0; k < i; k++)
                    if(block[k] == block[i])
                        j = 0;
            }

            if(j == 1)
            {
                printf("Linked Allocation:\n");

                for(i = 0; i < length; i++)
                {
                    used[block[i]] = 1;

                    if(i == length - 1)
                        printf("%d -> NULL", block[i]);
                    else
                        printf("%d -> ", block[i]);
                }
            }
            else
                printf("Allocation failed.");
        }
    }

    else
    {
        printf("Invalid choice.");
    }

    return 0;
}
