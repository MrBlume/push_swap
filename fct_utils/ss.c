/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:43 by enviale           #+#    #+#             */
/*   Updated: 2026/12/04 15:41:05 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ss(t_stack **stack_a, t_stack **stack_b)
{
	int	tmp_content_a;
	int	tmp_content_b;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	tmp_content_a = (*stack_a)->content;
	(*stack_a)->content = (*stack_a)->next->content;
	(*stack_a)->next->content = tmp_content_a;
	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;
	tmp_content_b = (*stack_b)->content;
	(*stack_b)->content = (*stack_b)->next->content;
	(*stack_b)->next->content = tmp_content_b;
	ft_printf("ss\n");
}
