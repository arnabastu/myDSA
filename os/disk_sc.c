
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, head, diskSize, choice;
    int request[30], visited[30] = {0};
    int i, j, pos, min, total = 0;
    int current, temp, direction;

    printf("Enter number of requests: ");
    scanf("%d", &n);

    printf("Enter request queue:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &request[i]);

    printf("Enter initial head position: ");
    scanf("%d", &head);

    printf("Enter disk size: ");
    scanf("%d", &diskSize);

    printf("\n1. FCFS\n2. SSTF\n3. SCAN\n4. C-SCAN\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    current = head;

    if(choice == 1)   // FCFS
    {
        for(i = 0; i < n; i++)
        {
            total += abs(current - request[i]);
            current = request[i];
        }
    }

    else if(choice == 2)   // SSTF
    {
        for(i = 0; i < n; i++)
        {
            min = 9999;
            pos = -1;

            for(j = 0; j < n; j++)
            {
                if(visited[j] == 0 &&
                   abs(current - request[j]) < min)
                {
                    min = abs(current - request[j]);
                    pos = j;
                }
            }

            visited[pos] = 1;
            total += abs(current - request[pos]);
            current = request[pos];
        }
    }

    else if(choice == 3 || choice == 4)
    {
        printf("Enter direction (0 = Left, 1 = Right): ");
        scanf("%d", &direction);

        for(i = 0; i < n; i++)
            for(j = i + 1; j < n; j++)
                if(request[i] > request[j])
                {
                    temp = request[i];
                    request[i] = request[j];
                    request[j] = temp;
                }

        if(direction == 0)
        {
            for(i = 0; i < n; i++)
                if(request[i] >= head)
                    break;

            pos = i - 1;

            for(i = pos; i >= 0; i--)
            {
                total += abs(current - request[i]);
                current = request[i];
            }

            if(choice == 3)
            {
                total += current;
                current = 0;
            }
            else
            {
                total += current;
                total += diskSize - 1;
                current = diskSize - 1;
            }

            if(choice == 4)
            {
                total += diskSize - 1;
                current = diskSize - 1;
            }

            for(i = n - 1; i > pos; i--)
            {
                total += abs(current - request[i]);
                current = request[i];
            }
        }
        else
        {
            for(i = 0; i < n; i++)
                if(request[i] >= head)
                    break;

            pos = i;

            for(i = pos; i < n; i++)
            {
                total += abs(current - request[i]);
                current = request[i];
            }

            if(choice == 3)
            {
                total += (diskSize - 1) - current;
                current = diskSize - 1;
            }
            else
            {
                total += (diskSize - 1) - current;
                total += diskSize - 1;
                current = 0;
            }

            if(choice == 4)
                current = 0;

            for(i = 0; i < pos; i++)
            {
                total += abs(current - request[i]);
                current = request[i];
            }
        }
    }
    else
    {
        printf("Invalid Choice");
        return 0;
    }

    printf("\nTotal Head Movement = %d", total);

    return 0;
}
