/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: enviale <enviale@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:07:54 by enviale           #+#    #+#             */
/*   Updated: 2026/12/08 16:35:32 by enviale          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"
# include "ft_printf/ft_printf.h"

typedef struct s_stack
{
	int				content;
	int				idx;
	struct s_stack	*prev;
	struct s_stack	*next;
}	t_stack;

typedef struct s_bench
{
	int		active;
	int		disorder;
	int		float_disorder;
	char	*strategy;
	int		total_ops;
	int		total_pa;
	int		total_pb;
	int		total_ra;
	int		total_rb;
	int		total_rr;
	int		total_rra;
	int		total_rrb;
	int		total_rrr;
	int		total_sa;
	int		total_sb;
	int		total_ss;
}	t_bench;

void	index_stack(t_stack *stack_a);
double	compute_disorder(const t_stack *stack_a);
void	sort_adaptive(t_stack **stack_a, t_stack **stack_b,
			double disorder, t_bench *bench);

void	sort_complex(t_stack **stack_a, t_stack **stack_b, t_bench *bench);

void	sort_medium(t_stack **stack_a, t_stack **stack_b, t_bench *bench);

void	sort_simple(t_stack **stack_a, t_bench *bench);

int		is_sorted(const t_stack *a);
int		find_extremum_pos(const t_stack *s, int find_max);
int		find_idx_pos(const t_stack *s, int find_max);
void	bring_pos_to_top_a(t_stack **stack_a, int pos, t_bench *bench);
void	bring_pos_to_top_b(t_stack **b, int pos, t_bench *bench);

void	pa(t_stack **stack_a, t_stack **stack_b, t_bench *bench);
void	pb(t_stack **stack_a, t_stack **stack_b, t_bench *bench);
void	ra(t_stack **stack_a, t_bench *bench);
void	rb(t_stack **stack_b, t_bench *bench);
void	rr(t_stack **stack_a, t_stack **stack_b, t_bench *bench);
void	rra(t_stack **stack_a, t_bench *bench);
void	rrb(t_stack **stack_b, t_bench *bench);
void	rrr(t_stack **stack_a, t_stack **stack_b, t_bench *bench);
void	sa(t_stack **stack_a, t_bench *bench);
void	sb(t_stack **stack_b, t_bench *bench);
void	ss(t_stack **stack_a, t_stack **stack_b, t_bench *bench);

int		is_there_doublons(const t_stack *stack, int value);
void	free_split(char **tab);
int		int_only_checker(char *str);
int		checker(char *str);
int		flag_checker(char *str);

int		atoi_check(const char *str);
int		strcmp_check(const char *s1, const char *s2);

int		choose_algo(t_stack **a, t_stack **b, int flag, t_bench *bench);
int		utils4main(int argc, char *argv[], t_stack **stack_a, t_bench *bench);
int		main(int argc, char *argv[]);

t_stack	*ft_stacklast(t_stack *stack);
t_stack	*ft_stackfirst(t_stack *stack);
void	ft_stackadd_front(t_stack **stack, t_stack *new);
void	ft_stackadd_back(t_stack **stack, t_stack *new);
t_stack	*ft_stacknew(int content);

int		ft_stacksize(const t_stack *stack);
void	stack_clear(t_stack **stack);
void	bench_clear(t_bench *bench);

void	print_bench(t_bench *bench);
#endif
