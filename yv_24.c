#include <stdio.h>
int main() {
    int x=10;
    static int y=x; // we cannot initialize like this with static method
    if(x==y){
        printf("True");
    }
    else{
        printf("False");
    }
    
    return 0;
}

//output: error

// int main() {
//     int x=10;
//     static int y=10==10;  //true =>1
//     if(x==y){
//         printf("True");
//     }
//     else{
//         printf("False");
//     }
    
//     return 0;
// }

//output: False