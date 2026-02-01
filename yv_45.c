#include <stdio.h>
int main() {
    int x=4,y=4,z=4;
    if(x==y==z){ // 4==4 which is true(1)=>1!=4
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}

//output  : no


// int main() {
//     int x=4,y=4,z=1;
//     if(x==y==z){ 
//         printf("yes");
//     }
//     else{
//         printf("no");
//     }
//     return 0;
// }

//output : yes


// int main() {
//     int x=4,y=4,z=2;
//     if(x==y==z--){  //1==4=>3 not satisfied
//         printf("yes");
//     }
//     else{
//         printf("no");
//     }
//     return 0;
// }

//output : no