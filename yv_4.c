#include <stdio.h>
int main() {
    static int i=5;//it changes the values on decrement
    if(--i){
        main();  //recursive call
        printf("%d",i);//print executes 4 times 4,3,2,1,0 
    }
    return 0;
}

//at the end value of i is 0, as the variable is static 0 0 0 0

//output : 0000

//if the main function call is below the print statement

// #include <stdio.h>
// int main() {
//     static int i=5;//it changes the values on decrement
//     if(--i){
//         printf("%d",i);//print executes 4 times 4,3,2,1,0 
//          main();  //recursive call
//     }
//     return 0;
// }

//output : 4321


// int main() {
//     static int i=5;//it changes the values on decrement
//     printf("%d",i);
//     if(--i){
//         main();  //recursive call 
//     }
//     return 0;
// }

//output : 54321