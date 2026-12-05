/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:43 by enviale           #+#    #+#             */
/*   Updated: 2026/12/05 21:19:18 by blume            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	swap_s(t_stack **lst)
{
	int	tmp;

	if (!lst || !*lst)
		return ;
	if (!(*lst)->next)
		return ;
	tmp = (*lst)->content;
	(*lst)->content = (*lst)->next->content;
	(*lst)->next->content = tmp;
}

void	ss(t_stack **stack_a, t_stack **stack_b)
{
	swap_s(stack_a);
	swap_s(stack_b);
	ft_printf("ss\n");
}
