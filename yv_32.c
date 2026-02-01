#include <stdio.h>
int main() {
    int a=rand()%1; // when it is %1 then the remainder must be 0
    printf("%d",a);
    return 0;
}

//output : 0


// union test{
//     int x,y;
//     char arr[8];
// }u;
// int main(){
//     printf("%d",sizeof(u));
//     return 0;
// }

//output: 8

//union works as it uses the largest sized datatype here int of x & y  is only 4 but the size of char arr is 8 so it will be printed 

// struct test{ // uses struct
//     int x,y;
//     char arr[8];
// }u;
// int main(){
//     printf("%d",sizeof(u));
//     return 0;
// }

//output :16

//in struct each gets its own size so 8+4+4=16

// union test{ // uses struct
//     double x,y;
//     int arr[8]; // 4*8=32
// }u;
// int main(){
//     printf("%d",sizeof(u));
//     return 0;
// }

//output : 32