#include <stdio.h>
int main() {
    int c=5,n=1000;
    do{
        n/=c;
    }while(c--); // decrement
    printf("%d\n",n);
    return 0;
}

//output : division by zero error

// explanation

// 5    1000
// 4     200
// 3      50
// 2      16
// 1      8
// 0      8  (error)


// int main(){
//     int c=3,n=30;
//     do{
//         n/=c;
//     }while(c!=0); // it will never execute
//     return 0;
// }

//output : runtime error