#include <stdio.h>
int main() {
    char buf[4]={1,2,3,4}; 
    char p=(buf+1)[2]; //(buf[2]=*(buf+2+1)) so in the third index the value is 4 so the output is also 4
    printf("%d",p);
    return 0;
}

//output : 4


// int main(){
//     char buf[4]={1,2,3,4};
//     char p=(buf+0)[0]; //buf[0]=*(buf+0+0) so in the 0th index vsalue is 1
//     printf("%d",p);
//     return 0;
// }

//output :1