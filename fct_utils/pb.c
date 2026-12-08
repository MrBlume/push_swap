/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:33 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 14:18:25 by blume            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pb(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	t_stack	*tmp;

	if (!stack_b || !stack_a || !*stack_a)
		return ;
	tmp = ft_stackfirst(*stack_a);
	*stack_a = tmp->next;
	if (*stack_a)
		(*stack_a)->prev = NULL;
	tmp->prev = NULL;
	tmp->next = *stack_b;
	if (*stack_b)
		(*stack_b)->prev = tmp;
	*stack_b = tmp;
	if (bench->active == 1)
	{
		bench->total_ops += 1;
		bench->total_pb += 1;
	}
	write(1, "pb\n", 3);
}
