/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:33 by enviale           #+#    #+#             */
/*   Updated: 2026/12/05 09:34:37 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pb(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*tmp_stack;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	tmp_stack = (*stack_a);
	*stack_a = (*stack_a)->next;
	ft_stackadd_front(stack_b, tmp_stack);
	ft_printf("pb\n");
}
