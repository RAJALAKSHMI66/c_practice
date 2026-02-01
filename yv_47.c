#include <stdio.h>
int main() {
    int a,b=1;
    int  x[5]={1,2,3,4,5};
    a=5*4+x[--b]-(9/b); // 20+1-(9/0)=>error
    printf("%d",a);
    
    return 0;
}

//output : error (divisible by 0 error)


// int main() {
//     int a,b=1;
//     int  x[5]={1,2,3,4,5};
//     a=5*4+x[b++]-(9/b); // 20+2-(4)=>18
//     printf("%d",a);
    
//     return 0;
// }

//output : 18