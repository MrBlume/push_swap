/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:42:46 by enviale           #+#    #+#             */
/*   Updated: 2026/12/07 17:03:09 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	get_max_bits(int max_val)
{
	int	bits;

	bits = 0;
	while ((max_val >> bits) != 0)
		bits++;
	return (bits);
}

void	sort_complex(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	int	max_bits;
	int	size;
	int	bit;
	int	i;

	if (!stack_a || !*stack_a || ft_stacksize(*stack_a) <= 1
		|| is_sorted(*stack_a))
		return ;
	size = ft_stacksize(*stack_a);
	max_bits = get_max_bits(size - 1);
	bit = 0;
	while (bit < max_bits && !is_sorted(*stack_a))
	{
		i = 0;
		while (i++ < size)
		{
			if ((((*stack_a)->content >> bit) & 1) == 0)
				pb(stack_a, stack_b, bench);
			else
				ra(stack_a, bench);
		}
		while (*stack_b)
			pa(stack_a, stack_b, bench);
		bit++;
	}
}
