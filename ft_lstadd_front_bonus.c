/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:05:29 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:32:52 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}
/*
int main(void)
{
    t_list *a = ft_lstnew("Second");
    t_list *b = ft_lstnew("First");
    ft_lstadd_front(&a, b);
    printf("Premier : %s\n", (char *)a->content);
    free(a->next);
    free(a);
    return 0;
}
*/