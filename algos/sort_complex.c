/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:42:46 by blume             #+#    #+#             */
/*   Updated: 2026/12/05 20:34:03 by blume            ###   ########.fr       */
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

void	sort_complex(t_stack **stack_a, t_stack **stack_b)
{
	int	max_bits;
	int	size;
	int	bit;
	int	i;

	if (!stack_a || !*stack_a || ft_stacksize(*stack_a) <= 1 || is_sorted(*stack_a))
		return ;
	size = ft_stacksize(*stack_a);
	max_bits = get_max_bits(size - 1);
	bit = 0;
	while (bit < max_bits && !is_sorted(*stack_a))
	{
		i = 0;
		while (i < size)
		{
			if ((((*stack_a)->content >> bit) & 1) == 0)
				pb(stack_a, stack_b);
			else
				ra(stack_a);
			i++;
		}
		while (*stack_b)
			pa(stack_a, stack_b);
		bit++;
	}
}
