/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 18:33:48 by hgao              #+#    #+#             */
/*   Updated: 2025/08/12 11:02:18 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			str[i] = str[i] - 32;
		}
		i++;
	}
	return (str);
}

// int main	(void)
// {
// 	char str[] = "bfdivbiejo";
// 	printf("%s\n", ft_strupcase(str));
// 	return (0);
// }
