#include<stdio.h>
int main ()
{  a,b;
    a();
    b();
    a();

}
a()
{
    printf("heloo");

}
b()
{
    printf("bye");
    a();
}