/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 11:27:13 by hgao              #+#    #+#             */
/*   Updated: 2025/08/19 10:36:50 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include	<unistd.h>

void	ft_print_alphabet(void)
{
	char	test;

	test = 'a';
	while (test <= 'z')
	{
		write (1, &test, 1);
		test++;
	}
}

int main (void)

{
	ft_print_alphabet();
	return(0);
}