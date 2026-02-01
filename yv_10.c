#include <stdio.h>
int main()
{
    short int i=65000;  
    while ( i++ != 0);  //it will go till the short range max ends after that start form beginning which is 0 it becomes false and then increment operator add one
    printf("%d",i); // so here it print 1
    return 0;
}

//output : 1


// #include <stdio.h>
// int main()
// {
//     unsigned int i=65000;  
//     while ( i++ != 65000);  
//     printf("%d",i); 
//     return 0;
// }

//output: 65001