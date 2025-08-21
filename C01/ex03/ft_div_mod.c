/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 20:08:21 by hgao              #+#    #+#             */
/*   Updated: 2025/08/07 23:13:11 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

// int	main(void)
// {
// 	int	a;
// 	int	b;
// 	int	div;
// 	int	mod;

// 	a = 10;
// 	b = 3;
// 	printf("a:%d, b:%d\n", a, b);
// 	ft_div_mod(a, b, &div, &mod);
// 	printf("div:%d,mod:%d", div, mod);
// }
