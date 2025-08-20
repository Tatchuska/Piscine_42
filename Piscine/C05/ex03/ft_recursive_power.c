/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 21:48:54 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/16 14:53:33 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	return (nb * ft_recursive_power(nb, power -1));
}

int main(void)
{
    // Testes variados
    printf("2^3 = %d\n", ft_recursive_power(2, 3));     // Esperado: 8
    printf("5^0 = %d\n", ft_recursive_power(5, 0));     // Esperado: 1
    printf("0^0 = %d\n", ft_recursive_power(0, 0));     // Esperado: 1 (conforme regra definida)
    printf("10^2 = %d\n", ft_recursive_power(10, 2));   // Esperado: 100
    printf("3^-1 = %d\n", ft_recursive_power(3, -1));   // Esperado: 0 (potência negativa)
    printf("1^10 = %d\n", ft_recursive_power(1, 10));   // Esperado: 1

    return 0;
}
