/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:10:45 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:28:40 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c > 96 && c < 123)
		c -= 32;
	return (c);
}
/*
int main(void)
{
    printf("ft_toupper('a') = %c\n", ft_toupper('a'));
    printf("ft_toupper('Z') = %c\n", ft_toupper('Z'));
    return 0;
}
*/