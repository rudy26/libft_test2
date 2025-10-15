/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:07:07 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/14 10:07:09 by rbrantho         ###   ########.fr       */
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
