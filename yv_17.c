#include <stdio.h>
int main() {
    char arr[]={"hello"}; //here the size of arr is 5
    printf("%d",sizeof(arr)); //on finding the size it will add the null value also at last so plus 1
    return 0;
}

//output: 6

// int main() {
//     char arr[]={"\thello"}; //here the size of arr is 5 + the escape sequence value 1
//     printf("%d",sizeof(arr)); //on finding the size it will add the null value also at last so plus 1
//     return 0;
// }

//output : 7