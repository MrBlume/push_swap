/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:41:49 by blume             #+#    #+#             */
/*   Updated: 2026/12/05 21:10:45 by blume            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"


static int	check(t_stack **a, size_t len)
{
	size_t	j;
	int		i;

	j = 0;
	i = 0;
	while (j++ < len - 1)
	{
		if ((*a)->content > (*a)->next->content)
		{
			sa(a);
			i = 1;
		}
		ra(a);
	}
	ra(a);
	return (i);
}

void	sort_simple(t_stack **stack_a)
{
	size_t	i;
	size_t	len;

	len = ft_stacksize(*stack_a);
	i = 0;
	while (i < len && check(stack_a, len))
		i++;
}
