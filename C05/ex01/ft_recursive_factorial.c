/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 12:40:17 by hgao              #+#    #+#             */
/*   Updated: 2025/08/17 13:34:45 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	return (nb * ft_recursive_factorial(nb - 1));
}

// int	main(void)
// {
// 	printf ("12! = %d\n", ft_recursive_factorial(12));
// 	printf ("0! = %d\n", ft_recursive_factorial(0));
// 	printf ("-4! = %d\n", ft_recursive_factorial(-4));
// 	return (0);
// }
