/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:13:06 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 16:42:02 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench(t_bench *bench)
{
	bench->float_disorder = bench->disorder % 100;
	ft_printf("[bench] disorder: %d.", bench->disorder / 100);
	if (bench->float_disorder < 10)
		ft_printf("0");
	ft_printf("%d%%\n", bench->float_disorder);
	ft_printf("[bench] strategy: %s\n", bench->strategy);
	ft_printf("[bench] total_ops: %d\n", bench->total_ops);
	ft_printf("[bench] sa: %d ", bench->total_sa);
	ft_printf("sb: %d ", bench->total_sb);
	ft_printf("ss: %d ", bench->total_ss);
	ft_printf("pa: %d ", bench->total_pa);
	ft_printf("pb: %d\n", bench->total_pb);
	ft_printf("[bench] ra: %d ", bench->total_ra);
	ft_printf("rb: %d ", bench->total_rb);
	ft_printf("rr: %d ", bench->total_rr);
	ft_printf("rra: %d ", bench->total_rra);
	ft_printf("rrb: %d ", bench->total_rrb);
	ft_printf("rrr: %d\n", bench->total_rrr);
}
