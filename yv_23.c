#include <stdio.h>
# define R 10
# define C 20
// int main() {
//     int(*p)[R][C]; // matrix  row*column=10*20=200 then int size is 4 so  200*4=800
//     printf("%d",sizeof(*p));
//     return 0;
// }

//output: 800

int main() {
    int(p)[R][C];  // even without * same output will be we got
    printf("%d",sizeof(p));
    return 0;
}

//output: 800