/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:05:41 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:33:29 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*backup;

	if (!(*del) || !lst || !*lst)
		return ;
	backup = *lst;
	while (*lst && lst)
	{
		*lst = backup->next;
		ft_lstdelone_bonus(backup, (*del));
		backup = *lst;
	}
}
/*
int main(void)
{
    t_list *a = ft_lstnew(ft_strdup("1"));
    t_list *b = ft_lstnew(ft_strdup("2"));
    a->next = b;
    ft_lstclear(&a, free);
    printf("Liste vidée ✅\n");
    return 0;
}
*/