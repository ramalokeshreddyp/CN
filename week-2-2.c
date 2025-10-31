#include <stdio.h>
#include <string.h>

int main() {
    char in[200], out[400];
    int i=0,j=0,ones=0;
    printf("Enter bit stream: ");
    scanf("%s", in);
    while(in[i]) {
        out[j++]=in[i];
        if(in[i]=='1') ones++; else ones=0;
        if(ones==5) { out[j++]='0'; ones=0; }
        i++;
    }
    out[j]=0;
    printf("After bit stuffing: %s\n", out);
    return 0;
}

