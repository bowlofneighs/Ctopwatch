#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <stdbool.h>
#include <unistd.h>

int getMode();

int main (){
    int elapsed = 0;
    int mode = getMode();
    int length;

    if (mode == 1){
        while(true){
            sleep(1);
            elapsed++;
            printf("%d\n", elapsed);
        }
    }
    else if(mode == 2){
        printf("How long should your timer be ");
        scanf(" %d", &length);
        sleep(length);
        while(true){
        printf("TIMES UP\n");
        usleep(10000);
        }
    }



    return 0;
}

int getMode(){
    int mode;
    printf("What mode would you like to use\n1. Stopwatch\n2. Timer\n");
    scanf(" %d", &mode);

    return mode;
}