/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 16:09:57 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 14:19:42 by blume            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sa(t_stack **stack_a, t_bench *bench)
{
	int	tmp;

	if (!stack_a || !*stack_a)
		return ;
	if (!(*stack_a)->next)
		return ;
	tmp = (*stack_a)->content;
	(*stack_a)->content = (*stack_a)->next->content;
	(*stack_a)->next->content = tmp;
	if (bench->active == 1)
	{
		bench->total_ops += 1;
		bench->total_sa += 1;
	}
	write(1, "sa\n", 3);
}
