/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:42 by enviale           #+#    #+#             */
/*   Updated: 2026/12/07 18:07:24 by enviale          ###   ########.fr       */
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
	ft_printf("sb\n");
}
