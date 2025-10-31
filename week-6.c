
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int n, sw, sn = 0, rn = 0, ack;
    printf("Enter no. of frames: ");
    scanf("%d", &n);
    printf("Enter window size: ");
    scanf("%d", &sw);
    srand(time(0));
    while (rn < n) {
        for (int i = 0; i < sw && sn < n; i++)
            printf("Sent frame %d\n", sn++);
        for (int i = 0; i < sw && rn < n; i++) {
            if (rand() % 5 == 0) {
                printf("Frame %d lost. Resending window.\n", rn);
                sn = rn;
                break;
            } else {
                printf("Ack %d received\n", rn);
                rn++;
            }
        }
    }
    printf("All frames sent successfully.\n");
    return 0;
}
