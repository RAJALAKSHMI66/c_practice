#include <stdio.h>
char* getString(){    //if it is as char it throws error it must have *
    char* str="Nice test for strings"; // string keyword is used like this in c
    return str;
}
int main() {
    printf("%s",getString());
    return 0;
}

// output : Nice test for strings


#include <stdio.h>
char getString(){    //if it is as char it throws error it must have *
    char str="Nice test for strings"; // string keyword is used like this in c
    return str;
}
int main() {
    printf("%s",getString());
    return 0;
}

//output :error