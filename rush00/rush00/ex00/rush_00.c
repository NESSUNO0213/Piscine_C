/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush_00.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdreissi <jdreissi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 10:00:34 by jdreissi          #+#    #+#             */
/*   Updated: 2025/08/03 17:04:03 by jdreissi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char a);
void	choose_char(int x, int y, int x_start, int y_start);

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
			choose_char(x, y, x_start, y_start);
			x = x -1;
		}
		x = x_start;
		if (x > 0)
		{
			write(1, "\n", 1);
		}
		y = y -1;
	}
}

void	choose_char(int x, int y, int x_start, int y_start)
{
	if ((y == 1 && x == x_start) || (y == y_start && x == x_start))
	{
		ft_putchar('o');
	}
	else if ((y == 1 && x == 1) || (y == y_start && x == 1))
	{
		ft_putchar('o');
	}
	else if (y == 1 || y == y_start)
	{
		ft_putchar('-');
	}
	else if (x == 1 || x == x_start)
	{
		ft_putchar('|');
	}
	else
	{
		ft_putchar(' ');
	}
}
