/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:41:49 by enviale           #+#    #+#             */
/*   Updated: 2026/12/07 17:03:58 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	check(t_stack **a, size_t len, t_bench *bench)
{
	size_t	j;
	int		i;

	j = 0;
	i = 0;
	while (j++ < len - 1)
	{
		if ((*a)->content > (*a)->next->content)
		{
			sa(a, bench);
			i = 1;
		}
		ra(a, bench);
	}
	ra(a, bench);
	return (i);
}

void	sort_simple(t_stack **stack_a, t_bench *bench)
{
	size_t	i;
	size_t	len;

	len = ft_stacksize(*stack_a);
	i = 0;
	while (i < len && check(stack_a, len, bench))
		i++;
}
