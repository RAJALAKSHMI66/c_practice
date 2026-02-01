#include <stdio.h>
int main() {
    char arr[]="geeksforgeeks";
    printf("%s",arr+8); // this is how we need to do string slicing in c
    return 0;
}

//output : geeks

// int main(){
//     printf("\"Hello %% World\""); //=> "Hello % World"
// }

//output : Hello % World

// int main(){
//     char arr[]="25";
//     int num=100;
//     printf("%s%% of %d=?",arr,num);
//     return 0;
// }

//output  : 25% of 100=?