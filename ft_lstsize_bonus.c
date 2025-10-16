/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:06:40 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:33:00 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	size;

	size = 0;
	while (lst)
	{
		size++;
		lst = lst->next;
	}
	return (size);
}
/*
int main(void)
{
    t_list *a = ft_lstnew("1");
    t_list *b = ft_lstnew("2");
    t_list *c = ft_lstnew("3");
    a->next = b; b->next = c;
    printf("Taille : %d\n", ft_lstsize(a));
    free(a); free(b); free(c);
    return 0;
}
*/