#include <stdio.h>
int main()
{
    for(int n=7; n != 0; n--) // run time exception 0 is not possible 7 5 3 1 -1 -3...
        printf("n = %d", n--);
    getchar();
    return 0;
}

//error 