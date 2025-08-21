// Assignment name  : only_z
// Expected files   : only_z.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a program that displays a 'z' character on the standard output.

#include    <unistd.h>

void    dayin_f(void)
{
    write(1,"z",1);
}

int main(void)
{
    dayin_f();
    return(0);
}

// void     dayin_f(char c)
// {
//     write(1,&c,1);
// }

// int main(void)
// {
//     dayin_f('z');
//     return(0);
// }