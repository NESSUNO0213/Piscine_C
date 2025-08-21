/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 21:11:39 by hgao              #+#    #+#             */
/*   Updated: 2025/08/17 21:30:55 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	return (nb * ft_recursive_power (nb, power - 1));
}

// int	main(void)
// {
// 	printf ("2^4 = %d\n", ft_recursive_power (2, 4));
// 	printf ("5^0 = %d\n", ft_recursive_power (5, 0));
// 	printf ("3^-2 = %d\n", ft_recursive_power (3, -2));
// 	return (0);
// }
