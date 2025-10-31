

#include <stdio.h>
#include <string.h>
#define FLAG '#'
#define ESC '$'

int main() {
    char in[100], out[200];
    int i=0,j=0;
    printf("Enter data: ");
    scanf("%s", in);
    out[j++]=FLAG;
    while(in[i]) {
        if(in[i]==FLAG || in[i]==ESC) out[j++]=ESC;
        out[j++]=in[i++];
    }
    out[j++]=FLAG;
    out[j]=0;
    printf("After stuffing: %s\n", out);
    return 0;
}

