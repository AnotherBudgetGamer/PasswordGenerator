#include <stdio.h>

int main(void) {
    int nums[] = {20, 500, 10, 5, 100, 1, 50, 75, 125, 60, 750, 1000};

    int n;
    char buf[64];
    printf("Is your number in the array?\nNumber guess:");
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%d", &n);

    for (int i=0; i < 12; i++)
    {
        if (nums[i] == n)
        {
            printf("Found\n");
            return 0;
        }
    }
    printf("Not found\n");
    return 1;
}