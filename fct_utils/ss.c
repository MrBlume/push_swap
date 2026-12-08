/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:43 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 14:19:55 by blume            ###   ########.fr       */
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

void	ss(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	swap_s(stack_a);
	swap_s(stack_b);
	if (bench->active == 1)
	{
		bench->total_ops += 1;
		bench->total_ss += 1;
	}
	write(1, "ss\n", 3);
}
