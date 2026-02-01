#include <stdio.h>
// int main() {
//     int a[]={'1','2','3','4','5','6'};//length of array=6
//     int b= &a; //size of int =4 then 6*4=24 => consider as X addrerss
//     int c=&a +1;  // 24 + X address
//     printf("%d",c-b); //24 + X -X =>24
//     return 0;
// }

//output : 24

int main() {
    int a[]={'1','2','3','4','5','6'};//length of array=6
    int b= &a; //size of int =4 then 6*4=24 => consider as X addrerss
    int c=&a +2;  // (24 + X)*2 address
    printf("%d",c-b); //24 + X -X =>24*2=48
    return 0;
}

//output : 48


//if it is added as &a+3 then the value will be 72 which is 24*3