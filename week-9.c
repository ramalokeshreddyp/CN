
#include <stdio.h>

int main() {
    int b, r, n, s[50], rem = 0;
    printf("Enter bucket size: ");
    scanf("%d", &b);
    printf("Enter output rate: ");
    scanf("%d", &r);
    printf("Enter number of packets: ");
    scanf("%d", &n);
    printf("Enter packet sizes:\n");
    for (int i = 0; i < n; i++) scanf("%d", &s[i]);
    for (int i = 0; i < n; i++) {
        printf("\nPacket %d: ", i + 1);
        if (s[i] + rem > b) {
            printf("Dropped (Bucket overflow)");
            continue;
        }
        rem += s[i];
        printf("Accepted, ");
        int send = (rem < r) ? rem : r;
        rem -= send;
        printf("Sent=%d, Remaining=%d", send, rem);
    }
    while (rem > 0) {
        int send = (rem < r) ? rem : r;
        rem -= send;
        printf("\nLeaking... Sent=%d, Remaining=%d", send, rem);
    }
    printf("\nAll packets processed.\n");
    return 0;
}

