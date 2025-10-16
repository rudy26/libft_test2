/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:07:07 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:27:45 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int value, size_t len)
{
	unsigned char	*str_temp;

	str_temp = (unsigned char *)str;
	while (len > 0)
	{
		*(str_temp++) = (unsigned char)value;
		len--;
	}
	return (str);
}
/*
int main(void)
{
    char str[10] = "abcdefghi";
    ft_memset(str, 'X', 5);
    printf("Résultat : %s\n", str);
    return 0;
}
*/