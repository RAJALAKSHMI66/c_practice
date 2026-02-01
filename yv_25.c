#include <stdio.h>
int main() {
    int i;
    i=(printf("code"),printf("me")); // it will print normally
    printf("%d",i); //left to right approach so me with the length of 2 so it will get printed
    return 0;
}

//output: code me 2

// int main() {
//     int i;
//     i=(printf("code"),printf("me")); // it will print normally
//     printf("%d",++i); //left to right approach so me with the length of 2 so it will get printed with increment operator of 1 so 3
//     return 0;
// }