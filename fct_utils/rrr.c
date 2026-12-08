/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:41 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 14:19:33 by blume            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	reverse_r(t_stack **stack)
{
	t_stack	*tmp;
	t_stack	*last;

	if (!stack || ft_stacksize(*stack) < 2)
		return ;
	last = ft_stacklast(*stack);
	tmp = *stack;
	last->prev->next = NULL;
	last->prev = NULL;
	last->next = tmp;
	tmp->prev = last;
	*stack = last;
}

void	rrr(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	reverse_r(stack_a);
	reverse_r(stack_b);
	if (bench->active == 1)
	{
		bench->total_ops += 1;
		bench->total_rrr += 1;
	}
	write(1, "rrr\n", 4);
}

// void	print_stack(t_stack *stack)
// {
// 	ft_putstr_fd("stack : ", 2);
// 	while (stack)
// 	{
// 		ft_putnbr_fd(stack->content, 2);
// 		write(1, " ", 1);
// 		stack = stack->next;
// 	}
// 	write(1, "\n", 1);
// }

// int	main(void)
// {
// 	t_stack	b1;
// 	t_stack	b2;
// 	t_stack	b3;
// 	t_stack	b4;
// 	t_stack	*stack_a;
// 	t_stack	n1;
// 	t_stack	n2;
// 	t_stack	n3;
// 	t_stack	n4;
// 	t_stack	*stack_b;

// 	b1.content = 10;
// 	b2.content = 20;
// 	b3.content = 30;
// 	b4.content = 40;
// 	b1.prev = NULL;
// 	b1.next = &b2;
// 	b2.prev = &b1;
// 	b2.next = &b3;
// 	b3.prev = &b2;
// 	b3.next = &b4;
// 	b4.prev = &b3;
// 	b4.next = NULL;
// 	stack_a = &b1;
// 	n1.content = 1;
// 	n2.content = 2;
// 	n3.content = 3;
// 	n4.content = 4;
// 	n1.prev = NULL;
// 	n1.next = &n2;
// 	n2.prev = &n1;
// 	n2.next = &n3;
// 	n3.prev = &n2;
// 	n3.next = &n4;
// 	n4.prev = &n3;
// 	n4.next = NULL;
// 	stack_b = &n1;
// 	ft_printf("Avant :\n");
// 	print_stack(stack_a);
// 	print_stack(stack_b);
// 	rrr(&stack_a, &stack_b);
// 	ft_printf("Apres :\n");
// 	print_stack(stack_a);
// 	print_stack(stack_b);
// 	return (0);
// }
