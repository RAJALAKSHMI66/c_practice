 #include <stdio.h>
// int main() {
//     int a=5;
//     float b;
//     printf("%d",sizeof(++a+b)); //sizeof(++a +b)=>sizeof(int+float)=>sizeof(float)=> 4
//     printf("%d",a); //=>5
//     return 0;
//}

//output:45


int main() {
    float a=1.0;
    double b;
    printf("%d",sizeof(--a-b));   // (a-- -b)=>size of (float-double)=>sizeof(double)=>8
    printf("%f",a);  //=>1.0
    return 0;
}

//output :81.0