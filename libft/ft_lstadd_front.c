/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 13:56:43 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/18 14:13:04 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "stdio.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
	{
		return ;
	}
	new -> next = *lst;
	*lst = new;
}

/*int     main(void)
{
    t_list  *pista = NULL;
    t_list  *carro1;
    t_list  *carro2;

    carro1 = ft_lstnew("Audi");
    carro2 = ft_lstnew("BMW");

    ft_lstadd_front(&pista, carro1);
    ft_lstadd_front(&pista, carro2);
    printf("Primeiro carro: %s\n", (char *)pista -> content);
    printf("Segundo carro: %s\n", (char *)pista -> next -> content);
    free(carro1);
    free(carro2);
    return (0);
}*/
