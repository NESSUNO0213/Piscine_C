/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 23:14:21 by hgao              #+#    #+#             */
/*   Updated: 2025/08/09 14:26:24 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = temp / *b;
	*b = temp % *b;
}

// int	main(void)
// {
// 	int	a;
// 	int	b;

// 	a = 17;
// 	b = 5;
// 	ft_ultimate_div_mod(&a, &b);
// 	printf("a(div) = %d b(mod) = %d\n", a, b);
// 	return (0);
// }
