
#include <stdio.h>

int main() {
    int n, i, sum = 0, data[50], cs;
    printf("Enter number of data words: ");
    scanf("%d", &n);
    printf("Enter data words:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &data[i]);
        sum += data[i];
    }
    cs = ~sum;
    printf("Sender side checksum: %d\n", cs);
    sum = 0;
    printf("Enter received data words:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &data[i]);
        sum += data[i];
    }
    sum += cs;
    if (~sum == 0)
        printf("No error detected.\n");
    else
        printf("Error detected.\n");
    return 0;
}

