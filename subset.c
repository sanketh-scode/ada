#include <stdio.h>
int Subset(int, int);
int s[10], d, n, set[10], Count = 0;
void display(int);
int flag = 0;

void main()
{
    int i;
    printf("Enter the number of the elements in the set: ");
    scanf("%d", &n);
    
    printf("Enter the set of values: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &s[i]);
    }
    
    printf("Enter the sum: ");
    scanf("%d", &d);
    
    printf("The Program output is: ");
    Subset(0, 0);
    
    if (flag == 0)
    {
        printf("There is no solution");
    }
}

int Subset(int sum, int i)
{
    if (sum == d)
    {
        flag = 1;
        display(Count);
        return 1;
    }
    
    if (sum > d || i >= n)
    {
        return 1;
    }
    else
    {
        set[Count] = s[i];
        Count++;
        Subset(sum + s[i], i + 1);
        Count--;
        Subset(sum, i + 1);
    }
}

void display(int count)
{
    int i;
    printf("\t{");
    for (i = 0; i < count; i++)
    {
        printf("%d", set[i]);
    }
    printf("}");
}