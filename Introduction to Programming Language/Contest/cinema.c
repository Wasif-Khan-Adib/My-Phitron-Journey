#include <stdio.h>

int main() {
    int n;
    // Read the size of the square theatre hall (n x n)
    scanf("%d",&n);

    int seats[n][n];

    // Read the seating arrangement grid
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &seats[i][j]);
        }
    }

    int canSitTogether = 0;

    // Check each row for two adjacent open seats (0 and 0)
    for (int i = 0; i < n; i++)
    {
        // Loop up to n - 1 so j + 1 stays within bounds
        for (int j = 0; j < n ; j++)
        {
            if (seats[i][j] == 0 && seats[i][j + 1] == 0)
            {
                canSitTogether = 1;
                break; // Found a pair in this row, stop checking columns
            }
        }
        if (canSitTogether == 1) {
            break; // Found a valid pair overall, stop checking rows
        }
    }

    // Print the final result
    if (canSitTogether == 1) {
        printf("Letssss Goooo\n");
    } else {
        printf("Skip for next show\n");
    }

    return 0;
}

