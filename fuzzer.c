#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int length = 10;
    int crash_stat = 0;
    char payload[300];
    char command[350];

    printf("Starting the Fuzzer...\n");

    while (length <= 200) {
        printf("Trying with %d bytes...\n", length);

        memset(payload, 'A', length);
        payload[length] = '\0';
        
        sprintf(command, "./vulnerable %s", payload);
        
        crash_stat = system(command);

        if (crash_stat == 35584) {
            printf("BOOM! Crashed at %d bytes!\n", length);
            break;
        }

        length = length + 10;
    }

    printf("Fuzzing finished.\n");
    return 0;
}
