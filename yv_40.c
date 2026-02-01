#include <stdio.h>
int main() {
    int a=5,b=10;
    {
        int a=2;
        a++; //3 not possible
        b++; //11
    }
    printf("%d%d",a,b); // 5,11
    return 0;
}

//output : 5 11


// int main() {
//     int a=3,b=7;
//     {
//         int a=1;
//         a++; //2 not possible
//         b++; //8
//     }
//     printf("%d%d",a,b); // 3,8
//     return 0;
// }

//output : 3 8