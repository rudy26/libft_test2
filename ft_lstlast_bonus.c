/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:06:08 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:33:08 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (lst);
	while (lst->next)
		lst = lst->next;
	return (lst);
}
/*
int main(void)
{
    t_list *a = ft_lstnew("1");
    t_list *b = ft_lstnew("2");
    t_list *c = ft_lstnew("3");
    a->next = b; b->next = c;
    t_list *last = ft_lstlast(a);
    printf("Dernier : %s\n", (char *)last->content);
    free(a); free(b); free(c);
    return 0;
}
*/