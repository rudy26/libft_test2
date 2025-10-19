/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:05:20 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:33:16 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*start;

	start = *lst;
	if (!*lst)
		*lst = new;
	else
	{
		while (start->next)
			start = start->next;
		start->next = new;
	}
}
/*
int main(void)
{
    t_list *a = ft_lstnew("1");
    t_list *b = ft_lstnew("2");
    ft_lstadd_back(&a, b);
    printf("Dernier : %s\n", (char *)ft_lstlast(a)->content);
    free(a); free(b);
    return 0;
}
*/