#include <stdio.h>
int main() {
    char arr[]={'1','2','3'};
    char *p=arr; 
    printf("%d",sizeof(p)); //size of char pointer=8
    printf("%d",sizeof(arr)); //length of array which is 3 and 1char=1byte multiply 1*3 which is 3
    return 0;
}

//output : 8 3

// int main() {
//     int arr[]={'1','2','3'};
//     char *p=arr; 
//     printf("%d",sizeof(p)); //size of char pointer=8
//     printf("%d",sizeof(arr)); //length of array which is 3 and int=4 then 4*3=12
//     return 0;
// }

//output : 8 12 