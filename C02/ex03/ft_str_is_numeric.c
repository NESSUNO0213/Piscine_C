/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 12:10:17 by hgao              #+#    #+#             */
/*   Updated: 2025/08/11 16:33:59 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (! (str[i] >= '0' && str[i] <= '9'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

// int	main(void)
// {
// 	printf("%d\n",ft_str_is_numeric(""));
// 	printf("%d\n",ft_str_is_numeric("5726vdhsa"));
// 	printf("%d\n",ft_str_is_numeric("5726"));
// 	printf("%d\n",ft_str_is_numeric("vjsdfjk"));
// 	printf("%d\n",ft_str_is_numeric("!#$$"));
// 	return(0);
// }
