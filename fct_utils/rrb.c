/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:35 by enviale           #+#    #+#             */
/*   Updated: 2026/12/05 10:41:14 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rrb(t_stack **stack_b)
{
	t_stack	*tmp_stack;

	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;
	tmp_stack = ft_stacklast(*stack_b);
	tmp_stack->prev->next = NULL;
	tmp_stack->prev = NULL;
	ft_stackadd_front(stack_b, tmp_stack);
	ft_printf("rrb\n");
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
// 	stack_b = &b1;
// 	ft_printf("Avant :\n");
// 	print_stack(stack_b);
// 	rrb(&stack_b);
// 	ft_printf("Apres :\n");
// 	print_stack(stack_b);
// 	return (0);
// }
