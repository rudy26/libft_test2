/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbrantho <rbrantho@student.42lehavre.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 10:06:01 by rbrantho          #+#    #+#             */
/*   Updated: 2025/10/16 10:33:36 by rbrantho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	while (lst)
	{
		(*f)(lst->content);
		lst = lst->next;
	}
}
/*
void print(void *c)
{
    printf("%s\n", (char *)c);
}

int main(void)
{
    t_list *a = ft_lstnew("Hello");
    t_list *b = ft_lstnew("World");
    a->next = b;
    ft_lstiter(a, print);
    free(a); free(b);
    return 0;
}
*/