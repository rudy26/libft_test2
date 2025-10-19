/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:06:56 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:28:07 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*desttemp;
	unsigned char	*srctemp;

	desttemp = (unsigned char *)dest;
	srctemp = (unsigned char *)src;
	if ((!src) && (!dest))
		return (dest);
	while (n > 0)
	{
		*(desttemp++) = *(srctemp++);
		n--;
	}
	return (dest);
}
/*
int main(void)
{
    char src[] = "Libft";
    char dst[10];
    ft_memcpy(dst, src, 5);
    dst[5] = '\0';
    printf("Résultat : %s\n", dst);
    return 0;
}
*/