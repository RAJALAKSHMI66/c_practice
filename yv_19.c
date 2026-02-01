#include <stdio.h>
int func(int i){
    if(i%2){   // it will check if it is odd then if will execute otherwise else will execute
        return i++; //post increment operator will print the odd value as it is then increment it with 1
    }
    else{ //even value
        return func(func(i-1)); //in the function the even will again change into odd and then goes to odd function if loop again
    }
}
int main() {
    printf("%d\n",func(11));
    printf("%d\n",func(12));
    printf("%d\n",func(101));
    return 0;
}

//output : 11   11   101


