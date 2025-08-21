/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 14:48:13 by hgao              #+#    #+#             */
/*   Updated: 2025/08/05 16:31:51 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include	<unistd.h>

void	ft_print_reverse_alphabet(void)

{
	char	test;

	test = 'z';
	while (test >= 'a')
	{
		write (1, &test, 1);
		test = test - 1;
	}
}
