#include <stdio.h>
int main() {
    int a=0;
    a=(a++)+(a++)-(a++)+(++a); // a=0+1-1+3=>3
    printf("%d",a);
    return 0;
}

//output : 3

// int main(){
//     int a=5;
//     a=(a++)+(a--)-(a++)+(--a); //5+6-5+5
//     printf("%d",a);
//     return 0;
// }

//output : 11