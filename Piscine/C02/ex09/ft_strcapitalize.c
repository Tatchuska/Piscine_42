/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tacerque <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 21:24:46 by tacerque          #+#    #+#             */
/*   Updated: 2025/08/09 23:45:45 by tacerque         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char	*ft_strcapitalize(char	*str)
{
	int	i;
	int	new;

	new = 1;
	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= 'A' && str[i] <= 'Z')
			|| (str[i] >= '0' && str[i] <= '9'))
		{
			if (new == 1 && str[i] >= 'a' && str[i] <= 'z')
				str[i] = str[i] - 32;
			else if (new == 0 && str[i] >= 'A' && str[i] <= 'Z')
				str[i] = str[i] + 32;
			new = 0;
		}
		else
		{
			new = 1;
		}
		i++;
	}
	return (str);
}
/*

int main(void)
{
    char str1[] = "ola, tudo bem? 42palavras quarenta-e-duas; cinquenta+e+um";
    char str2[] = "123abc 456DEF ghi-jkl";
    char str3[] = "mação, banana, laranja.";
    char str4[] = "";
    char str5[] = "tEsTe CoM mAiUsCuLaS e mInUsCuLaS";

    printf("Original:   %s\n", str1);
    printf("Capitalized: %s\n\n", ft_strcapitalize(str1));

    printf("Original:   %s\n", str2);
    printf("Capitalized: %s\n\n", ft_strcapitalize(str2));

    printf("Original:   %s\n", str3);
    printf("Capitalized: %s\n\n", ft_strcapitalize(str3));

    printf("Original:   \"%s\"\n", str4);
    printf("Capitalized: \"%s\"\n\n", ft_strcapitalize(str4));

    printf("Original:   %s\n", str5);
    printf("Capitalized: %s\n\n", ft_strcapitalize(str5));

    return 0;
}*/
