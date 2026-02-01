#include <stdio.h>
int main() {
    int a[]={1,2,3,4,5,6};
    int *ptr=(int*)(&a+1);
    printf("%d",*(ptr-1)); //ptr-1 means last index value
    return 0;
}

// output :6


// int main() {
//     int a[]={1,2,3,4,5,6};
//     int *ptr=(int*)(&a+1);
//     printf("%d",*(ptr-2)); //ptr-2 means last before index value
//     return 0;
// }

//output:5