#include <stdio.h>
int main() {
    int a,b=10;
    a=-b--; // a=-(b--)=>a=-10;b=9
    printf("%d,%d",a,b); 
    return 0;
}

//output : -10,9

// int main(){
//     int a,b=5;
//     a=-b++; // a=-(b++)=>a=-5;b=6
//     printf("%d%d",a,b);
//     return 0;
// }

//output : -5,6