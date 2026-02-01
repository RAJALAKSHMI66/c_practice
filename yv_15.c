#include <stdio.h>
// int main() {
//     int a=1;
//     int b=1;
//     int c=a||--b; //1||0 => 1 ; a=1,b=0
//     int d=a--&&--b; //1 && 0 => 0 ; a=0,b=0
//     printf("a=%d,b=%d",a,b);
//     printf("c=%d,d=%d",c,d);
    
//     return 0;
// }

//output : a=0,b=0, c=1,d=0

int main() {
    int a=1;
    int b=0;
    int c=a||--b; //1||-1 => 1 ; a=1,b=-1
    int d=a--&&--b; //1 && -1 => 1 ; a=0,b=-1
    printf("a=%d,b=%d",a,b);
    printf("c=%d,d=%d",c,d);
    
    return 0;
}

//output : a=0,b=-1,c=1,d=1
