/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:04:35 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:27:00 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int character)
{
	if ((character > 64 && character < 91) || (character > 96
			&& character < 123) || (character > 47 && character < 58))
		return (1);
	return (0);
}
/*
int main(void)
{
    printf("ft_isalnum('a') = %d\n", ft_isalnum('a'));
    printf("ft_isalnum('5') = %d\n", ft_isalnum('5'));
    printf("ft_isalnum('!') = %d\n", ft_isalnum('!'));
    return 0;
}
*/