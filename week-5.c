
#include <stdio.h>
#include <string.h>

unsigned short crc16(unsigned char *data, int len, unsigned short poly) {
    unsigned short crc = 0xFFFF;
    for (int i = 0; i < len; i++) {
        crc ^= (data[i] << 8);
        for (int j = 0; j < 8; j++)
            crc = (crc & 0x8000) ? (crc << 1) ^ poly : (crc << 1);
    }
    return crc & 0xFFFF;
}

int main() {
    char str[100];
    printf("Enter data string: ");
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = 0;

    unsigned short crc12 = crc16((unsigned char*)str, strlen(str), 0x80F);   // CRC-12 polynomial
    unsigned short crc16_val = crc16((unsigned char*)str, strlen(str), 0x8005); // CRC-16 polynomial
    unsigned short crc_ccitt = crc16((unsigned char*)str, strlen(str), 0x1021); // CRC-CCITT

    printf("CRC-12: %X\n", crc12);
    printf("CRC-16: %X\n", crc16_val);
    printf("CRC-CCITT: %X\n", crc_ccitt);

    return 0;
}

