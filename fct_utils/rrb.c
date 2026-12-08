/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:35 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 14:19:22 by blume            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rrb(t_stack **stack_b, t_bench *bench)
{
	t_stack	*tmp;
	t_stack	*last;

	if (!stack_b || ft_stacksize(*stack_b) < 2)
		return ;
	last = ft_stacklast(*stack_b);
	tmp = *stack_b;
	last->prev->next = NULL;
	last->prev = NULL;
	last->next = tmp;
	tmp->prev = last;
	*stack_b = last;
	if (bench->active == 1)
	{
		bench->total_ops += 1;
		bench->total_rrb += 1;
	}
	write(1, "rrb\n", 4);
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
