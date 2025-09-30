#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int max = 0;
    int tot = 0;
    int c = 0;
    int n;
    int track[1000];
    scanf("%d",&n);
    
    for(int i = 0;i < n;i++){
        int x;
        scanf("%d",&x);
        tot += x;
        if(max == x){
            track[c] = i + 1;
            c++;
        } 
        else if(x > max){
            track[0] = i + 1;
            c = 1;
            max = x;
        }
    }

    float res =  (max * c * 1.0) / (tot * 1.0) * 100;
    printf("Max : %d\n",max);
    printf("Count : %d\n",c);
    printf("days : ");
    for(int i = 0;i < c;i++){
         printf("%d ",track[i]);
    }
    printf("\n");
    printf("Percentage : %.3f%%",res);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}
