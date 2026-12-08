/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:42 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 14:19:49 by blume            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sb(t_stack **stack_b, t_bench *bench)
{
	int	tmp;

	if (!stack_b || !*stack_b)
		return ;
	if (!(*stack_b)->next)
		return ;
	tmp = (*stack_b)->content;
	(*stack_b)->content = (*stack_b)->next->content;
	(*stack_b)->next->content = tmp;
	if (bench->active == 1)
	{
		bench->total_ops += 1;
		bench->total_sb += 1;
	}
	write(1, "sb\n", 3);
}
