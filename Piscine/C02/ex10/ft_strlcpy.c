/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 12:30:27 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/10 13:55:51 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*#include <stdio.h>*/

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	str_len;

	i = 0;
	str_len = 0;
	while (src[str_len] != '\0')
	{
		str_len++;
	}
	if (size == 0)
	{
		return (str_len);
	}
	while (src[i] != '\0' && i < size -1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (str_len);
}

/*
int	main(void)
{
	char	dest[20];
	unsigned int	copy;

	copy = ft_strlcpy(dest, "Hello, world!", sizeof(dest));
	printf("Teste 1:\n dest = \"%s\"\n return = %u\n\n", dest, copy);
	
	copy = ft_strlcpy(dest, "Hello, world!", 6);
	printf("Teste 2 (truncamento):\n  dest = \"%s\"\n
      		return = %u\n\n", dest, copy);

	copy = ft_strlcpy(dest, "Hello, world!", 0);
	printf("Teste 3 (size=0):\n  dest (indefinido) = \"%s\"\n
      		return = %u\n\n", dest, copy);

	copy = ft_strlcpy(dest, "Test", 5);
	printf("Teste 4 (copia completa):\n  dest = \"%s\"\n
      		return = %u\n\n", dest, copy);

	copy = ft_strlcpy(dest, "", sizeof(dest));
	printf("Teste 5 (string vazia):\n  dest = \"%s\"\n
      		return = %u\n\n", dest, copy);

	return (0);
}*/
