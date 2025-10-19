/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:06:26 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:33:42 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*begin;
	t_list	*current;

	if (!lst || !f || !(*del))
		return (NULL);
	begin = ft_lstnew_bonus((*f)(lst->content));
	if (!begin)
		return (NULL);
	current = begin;
	lst = lst->next;
	while (lst)
	{
		current->next = ft_lstnew_bonus((*f)(lst->content));
		if (!current->next)
		{
			ft_lstclear_bonus(&begin, (*del));
			return (NULL);
		}
		current = current->next;
		lst = lst->next;
	}
	return (begin);
}
/*
void *add_star(void *c)
{
    char *s = ft_strjoin((char *)c, "*");
    return s;
}

int main(void)
{
    t_list *a = ft_lstnew(ft_strdup("One"));
    t_list *b = ft_lstnew(ft_strdup("Two"));
    a->next = b;
    t_list *new = ft_lstmap(a, add_star, free);
    ft_lstiter(new, (void (*)(void *))puts);
    ft_lstclear(&a, free);
    ft_lstclear(&new, free);
    return 0;
}
*/