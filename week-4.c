
#include <stdio.h>
#include <math.h>

int main() {
    int data[20], ham[20], r = 0, m, i, j, k = 0;
    printf("Enter number of data bits: ");
    scanf("%d", &m);
    printf("Enter data bits: ");
    for (i = 0; i < m; i++) scanf("%d", &data[i]);
    while ((1 << r) < (m + r + 1)) r++;
    j = 0;
    for (i = 1; i <= m + r; i++)
        if ((i & (i - 1)) == 0) ham[i] = 0;
        else ham[i] = data[j++];
    for (i = 0; i < r; i++) {
        int pos = 1 << i, val = 0;
        for (j = pos; j <= m + r; j++)
            if (j & pos) val ^= ham[j];
        ham[pos] = val;
    }
    printf("Hamming code: ");
    for (i = m + r; i > 0; i--) printf("%d", ham[i]);
    printf("\n");
    return 0;
}

