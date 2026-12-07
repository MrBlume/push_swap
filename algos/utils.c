/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:51:49 by blume             #+#    #+#             */
/*   Updated: 2026/12/07 16:47:55 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_sorted(const t_stack *a)
{
	while (a && a->next)
	{
		if (a->content > a->next->content)
			return (0);
		a = a->next;
	}
	return (1);
}

int	find_extremum_pos(const t_stack *s, int find_max)
{
	int	pos;
	int	best_pos;
	int	best_val;

	if (!s)
		return (0);
	pos = 0;
	best_pos = 0;
	best_val = s->content;
	while (s)
	{
		if ((!find_max && s->content < best_val)
			|| (find_max && s->content > best_val))
		{
			best_val = s->content;
			best_pos = pos;
		}
		pos++;
		s = s->next;
	}
	return (best_pos);
}

int	find_idx_pos(const t_stack *s, int find_max)
{
	int	pos;
	int	best_pos;
	int	best_idx;

	if (!s)
		return (0);
	pos = 0;
	best_pos = 0;
	best_idx = s->idx;
	while (s)
	{
		if ((!find_max && s->idx < best_idx)
			|| (find_max && s->idx > best_idx))
		{
			best_idx = s->idx;
			best_pos = pos;
		}
		pos++;
		s = s->next;
	}
	return (best_pos);
}

void	bring_pos_to_top_a(t_stack **stack_a, int pos, t_bench *bench)
{
	int	size;

	if (!stack_a || !*stack_a || pos <= 0)
		return ;
	size = ft_stacksize(*stack_a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(stack_a, bench);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			rra(stack_a, bench);
	}
}

void	bring_pos_to_top_b(t_stack **b, int pos, t_bench *bench)
{
	int	len;

	if (!b || !*b || pos <= 0)
		return ;
	len = ft_stacksize(*b);
	if (pos <= len / 2)
	{
		while (pos-- > 0)
			rb(b, bench);
	}
	else
	{
		pos = len - pos;
		while (pos-- > 0)
			rrb(b, bench);
	}
}
