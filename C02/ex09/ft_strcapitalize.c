/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 11:35:28 by hgao              #+#    #+#             */
/*   Updated: 2025/08/12 13:00:16 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] = str[i] + 32;
		}
		i++;
	}
	return (str);
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	i1;

	i = 0;
	i1 = 1;
	ft_strlowcase(str);
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			if (i1 == 1)
				str[i] = str[i] - 32;
			i1 = 0;
		}
		else if (str[i] >= '0' && str[i] <= '9')
		{
			i1 = 0;
		}
		else
		{
			i1 = 1;
		}
		i++;
	}
	return (str);
}

// int	main(void)
// {
// 	char str[] = "heLLo sCHooL42";	
// 	printf("%s\n", ft_strcapitalize(str));
// 	return (0);
// }