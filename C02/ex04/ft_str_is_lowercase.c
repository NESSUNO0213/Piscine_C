/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 16:34:39 by hgao              #+#    #+#             */
/*   Updated: 2025/08/11 16:56:22 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'a' && str[i] <= 'z'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

// int	main (void)
// {
// 	printf("%d\n",ft_str_is_lowercase("wzuibangle"));
// 	printf("%d\n",ft_str_is_lowercase("Fbbwbndii"));
// 	printf("%d\n",ft_str_is_lowercase(""));
// 	printf("%d\n",ft_str_is_lowercase("422"));
// 	printf("%d\n",ft_str_is_lowercase("FJFh454"));
// 	return (0);
// }