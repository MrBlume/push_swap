/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blume <blume@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:29 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 13:39:47 by blume            ###   ########.fr       */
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

static int	handle_flag(char *arg, int *flag, t_bench *bench)
{
	int	f;

	f = flag_checker(arg);
	if (f == -1)
		return (-1);
	if (f == 5)
	{
		if (bench->active)
			return (-1);
		bench->active = 1;
	}
	else
	{
		if (*flag != 0)
			return (-1);
		*flag = f;
	}
	return (0);
}

int	utils4main(int argc, char *argv[], t_stack **stack_a, t_bench *bench)
{
	int	i;
	int	flag;

	i = 1;
	flag = 0;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--", 2) == 0)
		{
			if (handle_flag(argv[i], &flag, bench) == -1)
				return (ft_printf("Error\n"), -1);
		}
		else if (append_arg_to_stack(stack_a, argv[i]) == -1)
			return (ft_printf("Error\n"), -1);
		i++;
	}
	if (flag == 0)
		flag = 4;
	return (flag);
}

int	main(int argc, char *argv[])
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		flag;
	t_bench	*bench;

	if (argc == 1)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	bench = malloc(sizeof(t_bench));
	if (!bench)
		return (-1);
	flag = utils4main(argc, argv, &stack_a, bench);
	if (flag == -1)
		return (bench_clear(bench), stack_clear(&stack_a),
			stack_clear(&stack_b), 1);
	if (stack_a)
		choose_algo(&stack_a, &stack_b, flag, bench);
	if (bench->active == 1)
		print_bench(bench);
	return (bench_clear(bench), stack_clear(&stack_a),
		stack_clear(&stack_b), 0);
}
