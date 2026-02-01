#include <stdio.h>
int main() {
    int a=1;
    int b=0;
    b=++a + ++a; // ++a=2=> a=2; +; ++a=3 => a=3 now a=3 so 3+3=6 then a=3,b=6
    printf("%d,%d",a,b);
    
    return 0;
}

//output : 36

// int main() {
//     int a=1;
//     int b=0;
//     b=a-- + ++a; // a--=1=> a=0; +; ++a=1 => a=1 now a=1 so 1+1=2 then a=1,b=2
//     printf("%d,%d",a,b);
    
//     return 0;
// }

//output : 12