
#include <stdio.h>

int main()
{
    int pages[30], frame[10], n, f, choice;
    int i, j, k, fault, hit, pos, max, farthest;
    int count, flag;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    printf("Enter page reference string:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &pages[i]);

    printf("Enter number of frames: ");
    scanf("%d", &f);

    printf("\n1. FIFO\n2. LRU\n3. Optimal\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    for(i = 0; i < f; i++)
        frame[i] = -1;

    fault = 0;
    hit = 0;
    pos = 0;

    for(i = 0; i < n; i++)
    {
        flag = 0;

        for(j = 0; j < f; j++)
            if(frame[j] == pages[i])
                flag = 1;

        if(flag == 1)
        {
            hit++;
        }
        else
        {
            fault++;

            if(choice == 1)   // FIFO
            {
                frame[pos] = pages[i];
                pos = (pos + 1) % f;
            }

            else if(choice == 2)   // LRU
            {
                max = -1;
                pos = 0;

                for(j = 0; j < f; j++)
                {
                    count = -1;

                    for(k = i - 1; k >= 0; k--)
                    {
                        if(frame[j] == pages[k])
                        {
                            count = k;
                            break;
                        }
                    }

                    if(count < max || max == -1)
                    {
                        max = count;
                        pos = j;
                    }
                }

                frame[pos] = pages[i];
            }

            else if(choice == 3)   // Optimal
            {
                farthest = -1;
                pos = 0;

                for(j = 0; j < f; j++)
                {
                    count = -1;

                    for(k = i + 1; k < n; k++)
                    {
                        if(frame[j] == pages[k])
                        {
                            count = k;
                            break;
                        }
                    }

                    if(count == -1)
                    {
                        pos = j;
                        break;
                    }

                    if(count > farthest)
                    {
                        farthest = count;
                        pos = j;
                    }
                }

                frame[pos] = pages[i];
            }
        }

        printf("\nPage %d: ", pages[i]);

        for(j = 0; j < f; j++)
        {
            if(frame[j] == -1)
                printf("- ");
            else
                printf("%d ", frame[j]);
        }

        if(flag == 1)
            printf("Hit");
        else
            printf("Page Fault");
    }

    if(choice >= 1 && choice <= 3)
    {
        printf("\n\nTotal Page Faults = %d", fault);
        printf("\nTotal Page Hits = %d", hit);
    }
    else
        printf("\nInvalid Choice");

    return 0;
}
