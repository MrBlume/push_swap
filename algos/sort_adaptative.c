/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptative.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:43:56 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 13:34:34 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	index_stack(t_stack *stack_a)
{
	t_stack	*edit;
	t_stack	*cmp;
	int		rank;

	edit = stack_a;
	while (edit)
	{
		rank = 0;
		cmp = stack_a;
		while (cmp)
		{
			if (cmp->content < edit->content)
				rank++;
			cmp = cmp->next;
		}
		edit->idx = rank;
		edit = edit->next;
	}
	edit = stack_a;
	while (edit)
	{
		edit->content = edit->idx;
		edit = edit->next;
	}
}

double	compute_disorder(const t_stack *stack_a, t_bench *bench)
{
	const t_stack	*outer;
	const t_stack	*inner;
	long			inversions;
	long			total_pairs;
	int				n;

	n = ft_stacksize(stack_a);
	if (n < 2)
		return (0.0);
	inversions = 0;
	outer = stack_a;
	while (outer && outer->next)
	{
		inner = outer->next;
		while (inner)
		{
			if (outer->content > inner->content)
				inversions++;
			inner = inner->next;
		}
		outer = outer->next;
	}
	total_pairs = ((long) n * (long)(n - 1)) / 2;
	bench->disorder = inversions * 10000 / total_pairs;
	return ((double) inversions / (double) total_pairs);
}

void	sort_adaptive(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	double	disorder;

	if (!stack_a || !*stack_a || ft_stacksize(*stack_a) <= 1
		|| is_sorted(*stack_a))
		return ;
	disorder = compute_disorder(*stack_a, bench);
	bench->active_adaptive =1;
	if (disorder < 0.2)
	{
		sort_simple(stack_a, bench);
		ft_printf("[bench] strategy: Adaptive / O(n²)\n");
	}
	else if (disorder < 0.5)
	{
		sort_medium(stack_a, stack_b, bench);
		ft_printf("[bench] strategy: Adaptive / O(n√n)\n");
	}
	else
	{
		sort_complex(stack_a, stack_b, bench);
		ft_printf("[bench] strategy: Adaptive / O(n log n)\n");
	}
}
