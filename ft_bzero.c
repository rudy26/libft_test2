/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:04:17 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:27:58 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *str, size_t n)
{
	unsigned char	*str_temp;

	str_temp = (unsigned char *)str;
	while (n-- > 0)
		*(str_temp++) = 0;
}
/*
int main(void)
{
    char str[10] = "abcdefghi";
    ft_bzero(str, 5);
    printf("Après bzero : %s\n", str + 5);
    return 0;
}
*/