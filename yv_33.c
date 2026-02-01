#include <stdio.h>
// int main() {
//     int m,i=0,j=1,k=2;
//     m=i++||j++||k++;
//     printf("%d%d%d%d",m,i,j,k);//while using or operator when we see 1 we need to stop there then =>1122  k remains the same
//     return 0;
// }

//output :1122


int main(){
    int m=5,i=0,j=5,k=1;
    m=i++||j++&&k++;  //m=0||5&&1
    printf("%d%d%d%d",m,i,j,k); //1162
}

//output: 1162