#include <stdio.h>
int main() {
    int a=1,b=2,c=3;
    char d=0;
    if(a,b,c,d){  //d is consider according to left to right evaluation d is 0 so no output
        printf("codeme");
    } 
    return 0;
}

//output : no output

// int main(){
//     int a=0,b=0,c=0;
//     char d=1; //here whateveer thr value will be otherthan 0  it will print the print statement
//     if(a,b,c,d){
//         printf("codeme");
//     }
// }

//output : codeme

// int main(){
//     int a=1,b=2,c=3;
//     char d=0;
//     if(a,!b,c,!d){ //not d so it is not false which is true
//         printf("codeme")
//     }
// }

// output : codeme
