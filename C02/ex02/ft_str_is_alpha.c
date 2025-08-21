/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 11:27:41 by hgao              #+#    #+#             */
/*   Updated: 2025/08/11 12:09:29 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'A' && str[i] <= 'Z')
				|| (str[i] >= 'a' && str[i] <= 'z')))
			return (0);
		i++;
	}
	return (1);
}

// int	main (void)
// {
// 	printf("%d\n",ft_str_is_alpha("Hello"));
// 	printf("%d\n",ft_str_is_alpha("hi42"));
// 	printf("%d\n",ft_str_is_alpha("42"));
// 	printf("%d\n",ft_str_is_alpha(""));
// 	printf("%d\n",ft_str_is_alpha(" "));
// 	printf("%d\n",ft_str_is_alpha("AFHFuojf"));
// 	return(0);
// }