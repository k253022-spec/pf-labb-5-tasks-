#include<stdio.h>

int main(){
    int color;
    printf("Enter traffic light color\n1 for Red\n2 for Yellow\n3 for Green\n");
    scanf("%d", &color);

    if (color == 1)
        printf("Stop\n");
    else if (color == 2)
        printf("Caution\n");
    else if (color == 3)
        printf("Go\n");
    else
        printf("Invalid color\n");

    return 0;
}
