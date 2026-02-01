#include <stdio.h>
int main() {
    int i=1;
    do{
        printf("%d\n",i++); //2
        if(i<15)
            continue; // it skips
    }while(0);
    return 0;
}

//output :1 

// #include <stdio.h>
// int main() {
//     int i=0;
//     do{
//         printf("%d\n",i++);
//         if(i<15)
//             break;// it breaks
//     }while(1);
//     return 0;
// }
//output : 1