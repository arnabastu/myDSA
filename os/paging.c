
#include <stdio.h>

int main()
{
    int pages[20], n, pageSize, i;
    int logicalAddress, pageNumber, offset, physicalAddress;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    printf("Enter page size: ");
    scanf("%d", &pageSize);

    printf("Enter frame number for each page:\n");
    for(i = 0; i < n; i++)
    {
        printf("Page %d: ", i);
        scanf("%d", &pages[i]);
    }

    printf("Enter logical address: ");
    scanf("%d", &logicalAddress);

    pageNumber = logicalAddress / pageSize;
    offset = logicalAddress % pageSize;

    if(pageNumber >= n)
    {
        printf("Invalid Logical Address.");
    }
    else
    {
        physicalAddress = pages[pageNumber] * pageSize + offset;

        printf("\nPage Number: %d", pageNumber);
        printf("\nOffset: %d", offset);
        printf("\nPhysical Address: %d", physicalAddress);
    }

    return 0;
}
