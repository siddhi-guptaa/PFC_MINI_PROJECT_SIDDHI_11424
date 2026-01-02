#include <stdio.h>

// Function to detect danger zones
void detectDangerZones(int grid[][50], int rows, int cols)
{
    int flag = 0;

    printf("\nDetected Danger Zones:\n");

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (grid[i][j] == 1)
            {
                printf("Danger Zone at Row %d, Column %d\n", i, j);
                flag = 1;
            }
        }
    }

    if (flag == 0)
    {
        printf("No danger zones found.\n");
    }
}

int main()
{
    int rows, cols;
    int grid[50][50];

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    printf("\nEnter grid values (0 = Safe, 1 = Danger):\n");

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%d", &grid[i][j]);
        }
    }

    detectDangerZones(grid, rows, cols);

    return 0;
}
