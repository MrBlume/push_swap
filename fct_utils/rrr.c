/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:41 by enviale           #+#    #+#             */
/*   Updated: 2026/12/05 10:43:50 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rrr(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*tmp_stack_a;
	t_stack	*tmp_stack_b;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	tmp_stack_a = ft_stacklast(*stack_a);
	tmp_stack_a->prev->next = NULL;
	tmp_stack_a->prev = NULL;
	ft_stackadd_front(stack_a, tmp_stack_a);
	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;
	tmp_stack_b = ft_stacklast(*stack_b);
	tmp_stack_b->prev->next = NULL;
	tmp_stack_b->prev = NULL;
	ft_stackadd_front(stack_b, tmp_stack_b);
	ft_printf("rrr\n");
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
