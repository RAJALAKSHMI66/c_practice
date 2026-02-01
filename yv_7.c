#include <stdio.h>
int main() {
    int i;
    i=1,2,3;  //((i=1),2,3)
    printf("i=%d\n",i);
    
    return 0;
}

// output : 1

// int main(){
//     int i;
//     i=(1,2,3); // with bracket it takes 3 as i value
//     printf("i=%d\n",i);
//     return 0;
// }

//output : 3
