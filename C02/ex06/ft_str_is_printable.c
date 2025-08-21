/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 17:09:52 by hgao              #+#    #+#             */
/*   Updated: 2025/08/11 18:33:27 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include    <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < ' ' || str[i] > '~')
		{
			return (0);
		}
		i++;
	}
	return (1);
}

// int main (void)
// {
//     printf("%d\n", ft_str_is_printable("456\ty555") );
//     printf("%d\n", ft_str_is_printable("476\nf") );
//     printf("%d\n", ft_str_is_printable("guefwg") );
//     printf("%d\n", ft_str_is_printable("32615365") );
//     return(0);
// }

// ' ' = 32; '~' = 126