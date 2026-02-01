#include <stdio.h>
int main() {
    int first =50;
    int second=60,third;
    third=first/*code*/+second; // command ignored
    printf("%d/*Like*/\n",third); //prints
    return 0;
}

// output : 110/*Like)/


// #include <stdio.h>
// int main() {
//     int first =50;
//     int second=60,third;
//     third=first/*code*/+second; // command ignored
//     printf("/*Like*/\n%d",third); //prints
//     return 0;
// }

//output : /*Like*/
        //    110


// int main(){
//     for(int i=2;i!=0;i-/*code*/-){
//         printf("%d",i);
//         return 0;
//     }
// } 

//output : error (-- is a unary opertor so command cannot be inside that)


// int main(){
//     for(int i=2;i!=0;i-=/*Code*/1){ // assignment operator works with command
//         printf("%d",i); 
//     }
//     return 0;
// }

//output: 21