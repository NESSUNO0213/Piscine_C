/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 16:56:50 by hgao              #+#    #+#             */
/*   Updated: 2025/08/11 17:08:56 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include    <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (! (str[i] >= 'A' && str[i] <= 'Z'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

// int	main(void)
// {
// 	printf("%d\n", ft_str_is_uppercase("ZZDZDF"));
// 	printf("%d\n", ft_str_is_uppercase("uvuvuov"));
// 	printf("%d\n", ft_str_is_uppercase(""));
// 	printf("%d\n", ft_str_is_uppercase("35213bxjj"));
// 	printf("%d\n", ft_str_is_uppercase("4327"));
// 	printf("%d\n", ft_str_is_uppercase("38698GHDU"));
// }