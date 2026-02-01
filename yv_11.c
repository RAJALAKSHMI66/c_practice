#include <stdio.h>
int main() {
    char str[]="codewithraji";
    char *s1=str; // s1 moves till the length of array because it is defined as increment operator and str is fixed at the index 0 which is c
    for(int i=0;i<4;i++){
        printf("%c",*str); // here sytr is printed so it will print c f=four times
        s1++;
    }
    
    return 0;
}

//output : cccc

// int main() {
//     char str[]="codewithraji";
//     char *s1=str; // s1 moves till the length of array because it is defined as increment operator and str is fixed at the index 0 which is c
//     for(int i=0;i<4;i++){
//         printf("%c",*s1); // here sytr is printed so it will print c f=four times
//         s1++;
//     }
    
//     return 0;
// }

//output: code