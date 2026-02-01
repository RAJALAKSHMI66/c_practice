#include <stdio.h>
int main() {
    char* str="codeme";
    printf("%c",*&*str);    //&  and one * will strik out so *str will be output
    return 0;
}

//output : c

// int main(){
//     char* str="codeme";
//     printf("%c",&**str);
//     return 0;
// }

//output :throws error