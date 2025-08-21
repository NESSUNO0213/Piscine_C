/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush_01.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoguzhan <aoguzhan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 13:03:19 by aoguzhan          #+#    #+#             */
/*   Updated: 2025/08/03 16:14:27 by aoguzhan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char a);
void	sl_char(int x, int y, int x_start, int y_start);

void	rush(int x, int y)
{
	int	x_start;
	int	y_start;

	x_start = x;
	y_start = y;
	while (y > 0)
	{
		while (x > 0)
		{
			sl_char(x, y, x_start, y_start);
			x--;
		}
		y--;
		x = x_start;
		if (x > 0)
		{
			write(1, "\n", 1);
		}
	}
}

void	sl_char(int x, int y, int x_start, int y_start)
{
	if ((x == 1 && y == 1) || (y == y_start && x == x_start))
	{
		ft_putchar('/');
	}
	else if ((y == y_start && x == 1) || (y == 1 && x == x_start))
	{
		ft_putchar(92);
	}
	else if ((y == 1 || y == y_start) || (x == 1 || x == x_start))
	{
		ft_putchar('*');
	}
	else
	{
		ft_putchar(' ');
	}
}
