#include <stdio.h>
#include <errno.h>
// int main() {
//     printf(%m%%d); //%m=success
//     return 0;
// }

//output : Success%d

int main(){
    printf(2+"codeme"); //it will consider all after two positions
    return 0;
}

//output : deme