/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 18:46:54 by hgao              #+#    #+#             */
/*   Updated: 2025/08/17 22:37:46 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}

// int	main(void)
// {
// 	printf("F(0) = %d\n", ft_fibonacci(0));
// 	printf("F(1)= %d\n", ft_fibonacci(1));
// 	printf("F(5)= %d\n", ft_fibonacci(5));
// 	printf("F(7) = %d\n", ft_fibonacci(7));
// 	printf("F(-2) = %d\n", ft_fibonacci(-2));
// 	return (0);
// }
