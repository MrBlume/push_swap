/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:29 by enviale           #+#    #+#             */
/*   Updated: 2026/12/07 13:14:21 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	append_arg_to_stack(t_stack **stack_a, const char *arg)
{
	char	**tab;
	int		i;
	long	val;
	t_stack	*node;

	if (checker((char *)arg) == -1)
		return (-1);
	tab = ft_split(arg, ' ');
	if (!tab)
		return (-1);
	i = -1;
	while (tab[++i])
	{
		val = ft_atoi(tab[i]);
		if (is_there_doublons(*stack_a, (int)val))
			return (free_split(tab), -1);
		node = ft_stacknew((int)val);
		if (!node)
			return (free_split(tab), -1);
		ft_stackadd_back(stack_a, node);
	}
	return (free_split(tab), 0);
}

int	choose_algo(t_stack **a, t_stack **b, int flag)
{
	if (is_sorted(*a))
		return (0);
	index_stack(*a);
	if (flag == 1)
		sort_simple(a);
	else if (flag == 2)
		sort_medium(a, b);
	else if (flag == 3)
		sort_complex(a, b);
	else if (flag == 4)
		sort_adaptive(a, b);
	else if (flag == 5)
		sort_adaptive(a, b);
	return (0);
}

int	utils4main(int argc, char *argv[], t_stack **stack_a)
{
	int	i;
	int	flag;
	int	is_flag_set;

	i = 1;
	flag = 4;
	is_flag_set = 0;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--", 2) == 0 && is_flag_set == 0)
		{
			flag = flag_checker(argv[i]);
			if (flag == -1)
				return (ft_printf("Error\n"), -1);
			if (flag >= 1 && flag <= 5)
				is_flag_set = 1;
			i++;
		}
		else if (append_arg_to_stack(stack_a, argv[i]) == -1)
			return (ft_printf("Error\n"), -1);
		else
			i++;
	}
	return (flag);
}

int	main(int argc, char *argv[])
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		flag;

	if (argc == 1)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	flag = utils4main(argc, argv, &stack_a);
	if (flag == -1)
		return (stack_clear(&stack_a), stack_clear(&stack_b), 1);
	if (stack_a)
		choose_algo(&stack_a, &stack_b, flag);
	return (stack_clear(&stack_a), stack_clear(&stack_b), 0);
}
