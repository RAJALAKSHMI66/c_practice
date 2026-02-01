 #include <stdio.h>
// int main() {
//     signed char i=0; // signed char range from 1 to 127 then -128 to etc 
//     for(;i>=0;i++); // here only +ve valued are allowed so when it reach the negative value the loop breaks
//     printf("%d\n",i); // the i value will point at -128
//     return 0;
// }

//output: -128

int main(){
    unsigned char i=-130;
    for(;i>=0;i++);
    printf("%d\n",i);
    return 0;
}

//output : error infinite loop