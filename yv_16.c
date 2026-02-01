#include <stdio.h>
int main() {
    int x,y=5,z=5;
    x=y==z; //x=(y==z)=> true(1)
    printf("%d",x);
    return 0;
}

//output : 1

// int main() {
//     int x,y=5,z=5;
//     x+=y==z; //x=x+(y==z)=>x=x+1=>default x=0;then x=1
//     printf("%d",x);
//     return 0;
// }

//output : 1