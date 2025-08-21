/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/16 22:45:12 by hgao              #+#    #+#             */
/*   Updated: 2025/08/17 13:25:19 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	result;

	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	result = 1;
	while (nb > 0)
	{
		result = result * nb;
		nb--;
	}
	return (result);
}

// int	main(void)
// {
// 	printf ("12!%d\n", ft_iterative_factorial(12));
// 	printf ("0! = %d\n", ft_iterative_factorial(0));
// 	printf ("-2! = %d\n", ft_iterative_factorial(-2));
// 	return (0);
// }

//getconf INT_MIN -2147483648
//getconf INT_MAX 2147483647
// int max 32 (!12 ok !13 no)long ?long long 
//result = 1 