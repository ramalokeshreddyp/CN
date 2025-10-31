
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int n, sn = 0, ack;
    printf("Enter number of frames: ");
    scanf("%d",&n);
    srand(time(0));

    while(sn < n) {
        printf("Sent frame %d\n", sn);
        if(rand()%5==0) {
            printf("Frame %d lost. Resending...\n", sn);
        } else {
            ack = 1;
            printf("Ack %d received\n", sn);
            sn++;
        }
    }
    printf("All frames sent successfully.\n");
    return 0;
}

