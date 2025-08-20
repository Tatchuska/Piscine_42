/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 17:50:36 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/03 19:39:38 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*#include <stdio.h>*/

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	atemp;
	int	btemp;

	atemp = *a;
	btemp = *b;
	*a = atemp / btemp;
	*b = atemp % btemp;
}
/*
int	main(void)
{
	int	aa;
	int	bb;

	aa = 18;
	bb = 7;
	ft_ultimate_div_mod(&aa, &bb);
	printf("Resultado: %d, Resto: %d", aa, bb);
}*/
