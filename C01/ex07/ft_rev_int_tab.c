/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 14:00:06 by hgao              #+#    #+#             */
/*   Updated: 2025/08/09 15:15:39 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	tmp;

	i = 0;
	while (i < size / 2)
	{
		tmp = tab[i];
		tab[i] = tab[size -1 - i];
		tab[size -1 - i] = tmp;
		i++;
	}
}

// int	main(void)

// {	int	a[5] = {1, 2, 3, 4, 5};
// 	ft_rev_int_tab(a,5);
// 	for (int i = 0; i < 5; i++)
// 	printf ("%d",a[i]);
// 	printf ("\n");
// 	return (0);
// }
