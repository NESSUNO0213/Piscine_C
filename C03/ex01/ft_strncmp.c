/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 14:29:25 by hgao              #+#    #+#             */
/*   Updated: 2025/08/13 20:22:06 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include	<stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
	{
		return (0);
	}
	while (i < n && s1[i] && s2[i] && s1[i] == s2[i])
	{
		i++;
	}
	if (i == n)
	{
		return (0);
	}
	return (s1[i] - s2[i]);
}

// int main(void)
// {
// 	printf("%d\n",ft_strncmp("abcde", "abcde", 5) );
// 	printf("%d\n",ft_strncmp("abcd", "abcde", 5) ); 
// 	printf("%d\n",ft_strncmp("abcdef", "abcde", 5) );
// 	return (0);
// }
