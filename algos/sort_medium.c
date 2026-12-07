/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:42:25 by blume             #+#    #+#             */
/*   Updated: 2026/12/07 18:06:45 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	assign_indices(t_stack *stack)
{
	t_stack	*curr;
	t_stack	*cmp;
	int		rank;

	curr = stack;
	while (curr)
	{
		rank = 0;
		cmp = stack;
		while (cmp)
		{
			if (cmp->content < curr->content)
				rank++;
			cmp = cmp->next;
		}
		curr->idx = rank;
		curr = curr->next;
	}
}

static int	get_bucket_size(int len)
{
	int	size;

	size = 1;
	while (size * size < len)
		size++;
	if (len <= 100)
		return (size + 5);
	return (size + 12);
}

static void	push_buckets_to_b(t_stack **a, t_stack **b,
	int bucket_size, t_bench *bench)
{
	int	pushed;
	int	limit;

	pushed = 0;
	limit = bucket_size;
	while (*a)
	{
		if ((*a)->idx < limit)
		{
			pb(a, b, bench);
			pushed++;
			if (*b && (*b)->idx < limit - (bucket_size / 2))
				rb(b, bench);
			if (pushed >= limit)
				limit += bucket_size;
		}
		else
			ra(a, bench);
	}
}

static void	pull_max_to_a(t_stack **a, t_stack **b, t_bench *bench)
{
	int	target;
	int	pos;

	target = ft_stacksize(*b) - 1;
	while (*b)
	{
		pos = find_idx_pos(*b, target);
		bring_pos_to_top_b(b, pos, bench);
		pa(a, b, bench);
		target--;
	}
}

void	sort_medium(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	int	len;
	int	bucket_size;

	if (!stack_a || !*stack_a || is_sorted(*stack_a))
		return ;
	len = ft_stacksize(*stack_a);
	if (len <= 1)
		return ;
	assign_indices(*stack_a);
	bucket_size = get_bucket_size(len);
	push_buckets_to_b(stack_a, stack_b, bucket_size, bench);
	pull_max_to_a(stack_a, stack_b, bench);
}
