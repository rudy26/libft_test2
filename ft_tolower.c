/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:10:39 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:28:47 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c > 64 && c < 91)
		c += 32;
	return (c);
}
/*
int main(void)
{
    printf("ft_tolower('A') = %c\n", ft_tolower('A'));
    printf("ft_tolower('z') = %c\n", ft_tolower('z'));
    return 0;
}
*/