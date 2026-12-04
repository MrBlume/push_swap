/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:31 by enviale           #+#    #+#             */
/*   Updated: 2026/12/04 15:41:15 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*tmp;

	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;
	tmp = ft_stacknew(0);
	ft_stackadd_front(stack_a, tmp);
	(*stack_a)->content = (*stack_b)->content;
	*stack_b = (*stack_b)->next;
	ft_printf("pa\n");
}
