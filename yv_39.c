#include <stdio.h>
int main() {
    register int i; //usually we sytores in ram but this stores in cpu register
    scanf("%d",&i);
    printf("%d",i)
    return 0;
}

//error

int main() {
    register int i=100101; //usually we sytores in ram but this stores in cpu register
    scanf("%d",&i);
    printf("%d",i)
    return 0;
}

//output:100101