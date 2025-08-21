// Assignment name  : aff_a
// Expected files   : aff_a.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a program that takes a string, and displays the first 'a' character it
// encounters in it, followed by a newline. If there are no 'a' characters in the
// string, the program just writes a newline. (1)If the number of parameters is not
// 1, the program displays 'a' followed by a newline.

// Example:
    
// $> ./aff_a "abc" "abdfs" "ab231c" | cat -e // a = 4; 0 1 2 3  av[1]
// a$
// $> ./aff_a "dubO a POIL" | cat -e
// a$
// $> ./aff_a "zz sent le poney" | cat -e
// $
// $> ./aff_a | cat -e
// a$

int mian (int ac, char **av)
{
    int i;

    i = 0;
    if (ac != 2)
    {
        write (1,"a\n",2);
    }
    // else
    if (ac == 2) // ac == 2, : av[??][i] --- ./aff_a "dubO (0) ||||  a POIL" (1) 
    {
        while (av[1][i] != '\0') // 'dgfg' 3  4
        {
            if (av[1][i] == 'a' )
            {
                write (1,"a\n",2);
                return (0);
            }
            i++;
        }
        write (1,"\n",1);
    }
}

// di yi zhong: != 2 (1: mei you, )

// (1.1)$> ./aff_a "abc" "abdfs" "ab231c" | cat -e 

// (1.2 .....)$> ./aff_a "abc" "abdfs"  | cat -e 

// (2) $> ./aff_a | cat -e
// a$
//-----------------   a$

// !!!!!!! di er zhong:  ac == 2 
// (2.1)$> ./aff_a "dubO a POIL" | cat -e
// a$
// (2.2)$> ./aff_a "zz sent le poney" | cat -e
// $





//  ./aff_a "abc" "abdfs" "ab231c" ; ac = 4;

//  int mian (int ac, char **av)
//  {
//     int i;
//     int j;


//  }

//  1: 
//  ./aff_a "abc" "abdzzfs" "ab231c" 
//  av[i][j] == '3';     i = 3; j =3
// av[i][j] == 'z';     i = 2; j =3
// av[i][j] == 'f';     i = 2; j =5 
//  av[i][j] == 'd';     i = 2; j =2 