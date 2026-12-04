/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:33 by enviale           #+#    #+#             */
/*   Updated: 2026/12/04 15:54:38 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pb(t_stack **stack_a, t_stack **stack_b)
{
	int	*tmp;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	tmp = ft_stacknew(0);
	ft_stackadd_front(stack_b, tmp);
	(*stack_b)->content = (*stack_a)->content;
	*stack_a = (*stack_a)->next;
	ft_printf("pb\n");
}
