#include <stdio.h>
int main() {
    int x=10,*y,**z; //assume 10 in 101 ; y in 105 and z in 107
    y=&x;
    z=&y;
    printf("%d",*y); //101 which belongs to 10
    printf("%d",**z); //105 which belongs to 10
    printf("%d",*(*z)); // value itself 10
    return 0;
}

//output: 10 10 10

// int main() {
//     int x=1,*y,**z; //assume 1 in 101 ; y in 105 and z in 107
//     y=&x;
//     z=&y;
//     printf("%d",*y); //101 which belongs to 1
//     printf("%d",**z); //105 which belongs to 1
//     return 0;
// }

//output : 11