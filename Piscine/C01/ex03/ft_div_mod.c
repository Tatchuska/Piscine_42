/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 23:51:36 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/03 17:36:47 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*#include <stdio.h>*/

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	int	result;
	int	rest;

	result = a / b;
	rest = a % b;
	*div = result;
	*mod = rest;
}
/*
int	main(void)
{
	int	result;
	int	rest;

	ft_div_mod(7, 0, &result, &rest);
	printf("Resultado: %d, Resto: %d", result, rest);
}*/
