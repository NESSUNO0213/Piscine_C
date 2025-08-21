// Assignment name  : only_a
// Expected files   : only_a.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a program that displays a 'a' character on the standard output.

#include    <unistd.h>
void  dayin_f(void)
{

	write(1,"a",1);
}

int main (void)
{
	dayin_f();
	return (0);
}

// #include    <unistd.h>
// void    dayin_f(char c)
// {
//     write(1,&c,1);
// }

// int main(void)
// {
//     dayin_f('a');
//     return(0);
// }