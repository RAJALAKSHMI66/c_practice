#include <stdio.h>
int main() {
    int arr[2][2]={{1,2},{3,4}};
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("%d",j[i[arr]]); //j[i[arr]] is equals to arr[i][j]
        }
    }
    
    return 0;
}

//output : 1234


// int main() {
//     int arr[2][2]={{1,2},{3,4}};
//     for(int i=0;i<2;i++){
//         for(int j=0;j<2;j++){
//             printf("%d",i[j[arr]]); //i[j[arr]] is equals to arr[j][i]
//         }
//     }
    
//     return 0;
// }

//output : 1324