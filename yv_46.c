#include <stdio.h>
int main() {
    int i,j=3;
    float k=7;
    i=k%j; //modulo operator only works with integer
    printf("%d",i);
    return 0;
}

//output : error

// int main(){
//     int i,j=3;
//     float k=7;
//     i=fmod(k,j);
//     printf("%d",i);
// }

//output: 1