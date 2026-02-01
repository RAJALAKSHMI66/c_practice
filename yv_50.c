#include <stdio.h>
int main() {
    reverse(1);
}
int reverse(int i){
    if(i>5) //not satisfied
       exit(0);
    printf("%d\n",i); //1
    return  reverse(i++); //2
}


//output : 1111111111 (infinite 1)

// int main() {
//     reverse(1);
// }
// int reverse(int i){
//     if(i>5) //not satisfied
//        exit(0);
//     printf("%d\n",i); //1
//     return  reverse(++i); //2
// }

//output : 12345