#include <stdio.h>
int main() {
    int arr[3]={00001,00100,10000}; // it is in binary values when it is start with 0 then we have to multiply with power 1*8^0=>1;1*8^2=64 and when it start with 1 keep ass it is
    for(int i=0;i<3;i++){
        printf("%d",arr[i]);
    }
    
    return 0;
}

//output :16410000

// int main() { 
//     int arr[3]={010,0010,00010}; //1*8^1=>8;1*8^1=>8;1*8^1=8
//     for(int i=0;i<3;i++){
//         printf("%d",arr[i]);
//     }
    
//     return 0;
// }

//output : 888