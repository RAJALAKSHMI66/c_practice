#include <stdio.h>
int main() {
    int a=9;
    float x;
    x=a/2;  // output 4 only because a is int; for float it will print like 4.000
    printf("%f",x);
    return 0;
}

//output : 4.0

// int main(){
//     int a=9;
//     float x;
//     x=(float)a/2; //4.5
//     printf("%f",x);
// }

//output : 4.5
