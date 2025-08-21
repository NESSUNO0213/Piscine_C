/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 12:34:01 by hgao              #+#    #+#             */
/*   Updated: 2025/08/05 16:33:01 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include	<unistd.h>

void	fuzhu_f(char c)
{
	write(1, &c, 1);
}

void	dayin_f(char a, char b, char c)
{
	fuzhu_f(a);
	fuzhu_f(b);
	fuzhu_f(c);
	if (!(a == '7' && b == '8' && c == '9'))
	{
		fuzhu_f(',');
		fuzhu_f(' ');
	}
}

void	ft_print_comb(void)
{
	char	a;
	char	b;
	char	c;

	a = '0';
	while (a <= '7')
	{
		b = a + 1;
		while (b <= '8')
		{
			c = b + 1;
			while (c <= '9')
			{
				dayin_f(a, b, c);
				c++;
			}
			b++;
		}
		a++;
	}
}
