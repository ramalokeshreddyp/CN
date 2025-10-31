

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int n, w, sn=0, rn=0, ack[50]={0};
    printf("Enter number of frames: ");
    scanf("%d",&n);
    printf("Enter window size: ");
    scanf("%d",&w);
    srand(time(0));

    while(rn < n) {
        for(int i=0; i<w && sn<n; i++) {
            if(!ack[sn]) printf("Sent frame %d\n", sn);
            sn++;
        }
        for(int i=rn; i<sn; i++) {
            if(!ack[i]) {
                if(rand()%5==0) {
                    printf("Frame %d lost. Will resend.\n", i);
                } else {
                    ack[i]=1;
                    printf("Ack %d received\n", i);
                    while(ack[rn] && rn<n) rn++;
                }
            }
        }
        sn = rn;
    }
    printf("All frames sent successfully.\n");
    return 0;
}

