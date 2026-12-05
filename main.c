/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:05:29 by enviale           #+#    #+#             */
/*   Updated: 2026/12/05 12:00:02 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	choose_algo(int flag_count)
{
	if (flag_count == 1)
		return (ft_printf("simple_prgm()\n"));
	else if (flag_count == 2)
		return (ft_printf("medium_prgm()\n"));
	else if (flag_count == 3)
		return (ft_printf("complex_prgm()\n"));
	else if (flag_count == 4)
		return (ft_printf("adaptative_prgm()\n"));
	else if (flag_count == 5)
		return (ft_printf("bench_prgm(flag_count,..)\n"));
	else
		return (ft_printf("erreur impossible car gestion derreur fait avt\n"));
}

int	utils4main(int argc, char *argv[])
{
	int	i;
	int	flag_count;
	int	is_flag_set;

	i = 1;
	flag_count = 4;
	is_flag_set = 0;
	while (i != argc)
	{
		if (ft_strncmp(argv[i], "--", 2) == 0 && is_flag_set == 0)
		{
			flag_count = flag_checker(argv[i]);
			if (flag_count <= 4 && flag_count >= 1)
				is_flag_set = 1;
			i++;
			if (flag_count == -1)
				return (ft_printf("Error flag\n"));
		}
		else if (checker(argv[i]) == -1)
			return (ft_printf("Error\n"));
		else
			i++;
	}
	return (choose_algo(flag_count));
}

int	main(int argc, char *argv[])
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	return (utils4main(argc, argv));
}
