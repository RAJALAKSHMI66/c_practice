#include <stdio.h>
int main() {
    int x=0,k;
    while(+(+x--)!=0){ // +(+x) is not needed and x-- is 0!=0 so while loop not work then x will min to -1
        x++;
    }
    printf("%d",x);
    return 0;
}

//output : -1

// int main() {
//     int x=0,k;
//     while(+(+x--)==0){  //-1 //-3
//         x--; //-2
//     }
//     printf("%d",x);
//     return 0;
// }

//output :-3