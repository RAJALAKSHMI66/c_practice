#include <stdio.h>
int main() {
    char arr[] ={'a','b'}; //array
    char *p=arr; // pointer
    if(&p == &arr){ // here even both are pointing the same value which is 'a' but the memory address is different for both
        printf("Same");
    }
    else{
        printf("Not Same");
    } 
    return 0;
}

//output: not same

// int main() {
//     char arr[] ={'a','b'}; //array
//     char *p=arr; // pointer
//     if(p == &arr){ // here the value is pointinhg with the memory address value so it satisfies the condition
//         printf("Same");
//     }
//     else{
//         printf("Not Same");
//     } 
//     return 0;
// }

//Output :Same 