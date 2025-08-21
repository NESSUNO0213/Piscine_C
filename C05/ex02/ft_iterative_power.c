/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 13:35:09 by hgao              #+#    #+#             */
/*   Updated: 2025/08/17 22:48:49 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	result;

	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	result = 1;
	while (power > 0)
	{
		result = result * nb;
		power--;
	}
	return (result);
}

// int	main(void)
// {
// 	printf ("2^4 = %d\n", ft_iterative_power (2, 4));
// 	printf ("5^0 = %d\n", ft_iterative_power (5, 0));
// 	printf ("3^-2 = %d\n", ft_iterative_power (3, -2));
// 	return (0);
// }
