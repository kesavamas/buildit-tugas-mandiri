#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d",&n);
    int c = 1;
    int maxSpace = 1 + ((n - 2) * 2);
    for(int i = 1;i < n;i++){
        int space =  maxSpace - c;
        int spaceLeft = space /2;
        int spaceRight = space / 2;
        for(int j = 1; j <= spaceLeft;j++){
            printf(" ");
        }
        for(int j = 0;j < c;j++){
            printf("*");
        }
        for(int j = 1;j <= spaceRight;j++){
            printf(" ");
        }
        c += 2;
        printf("\n");
    }
    int s = maxSpace - 1;
    int sl = s /2;
    int sr = s / 2;
    for(int j = 1; j <= sl;j++){
            printf(" ");
    }
    printf("*");
    for(int j = 1;j <= sr;j++){
            printf(" ");
    }
    return 0;
}