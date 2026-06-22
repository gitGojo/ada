#include <stdio.h>

int a[10], subset[10];
int n, target;

void solve(int index, int sum, int size)
{
    if(sum == target)
    {
        printf("{ ");
        for(int i = 0; i < size; i++)
            printf("%d ", subset[i]);
        printf("}\n");
        return;
    }

    if(index == n || sum > target)
        return;

    // Include current element
    subset[size] = a[index];
    solve(index + 1, sum + a[index], size + 1);

    // Exclude current element
    solve(index + 1, sum, size);
}

int main()
{
    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter target sum: ");
    scanf("%d", &target);

    printf("Subsets are:\n");
    solve(0, 0, 0);

    return 0;
}