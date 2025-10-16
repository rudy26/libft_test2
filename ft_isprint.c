/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:05:02 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:27:27 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}
/*
int main(void)
{
    printf("ft_isprint(' ') = %d\n", ft_isprint(' '));
    printf("ft_isprint('\\n') = %d\n", ft_isprint('\n'));
    return 0;
}
*/