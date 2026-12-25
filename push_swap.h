/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:05:24 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/24 17:34:21 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;

typedef struct s_flags
{
	int				simple;
	int				medium;
	int				complex;
	int				adaptive;
	int				bench;

	int				c_flags;
	int				c_bench;
}					t_flags;

typedef struct s_bnch
{
  int total_ops;
  int sa;
  int sb;
  int ss;
  int pa;
  int pb;
  int ra;
  int rb;
  int rr;
  int rra;
  int rrb;
  int rrr;
} t_bnch;

void				ft_index(t_stack *a);

// operations swap
void				swap(t_stack **stack);
void				sa(t_stack **a, t_bnch *bnch);
void				sb(t_stack **b, t_bnch *bnch);
void				ss(t_stack **a, t_stack **b, t_bnch *bnch);
// operations push
void				push(t_stack **dest, t_stack **src);
void				pa(t_stack **a, t_stack **b, t_bnch *bnch);
void				pb(t_stack **a, t_stack **b, t_bnch *bnch);
// operations rotate
void				rotate(t_stack **stack);
void				ra(t_stack **a, t_bnch *bnch);
void				rb(t_stack **b, t_bnch *bnch);
void				rr(t_stack **a, t_stack **b, t_bnch *bnch);
// operations reverse rotate
void				reverse_rotate(t_stack **stack);
void				rra(t_stack **a, t_bnch *bnch);
void				rrb(t_stack **b, t_bnch *bnch);
void				rrr(t_stack **a, t_stack **b, t_bnch *bnch);

// creat stack utils
t_stack				*new_node(int value);
void				add_back(t_stack **a, t_stack *new);
int					stack_size(t_stack *stack);

// Error and free
void				error_free_all(t_stack **a, char **arr);
void				free_stack(t_stack **a);
void				free_split(char **arr);

// parsing
void				parse_arguments(char *s, t_stack **a, t_flags *flag);
void				add_number(t_stack **a, int nb, char **arr);
int					is_dup_numbers(t_stack *a);

// parsing : flags
void				flags_to_zero(t_flags *flag, t_bnch *bnch);
int					is_flag(char *s);
int					active_flag(char *s, t_flags *flag);
int					active_bench(char *s, t_flags *flag);
int					ft_strcmp(char *s1, char *s2);

// parsing : valid_numbers
int					is_valid_number(char *s);
int					is_digit(char c);
int					ft_atoi(char *s, int *nb);

// ft_split
char				**ft_split(char const *s, char c);
char				*dup_word(char const *s, size_t start, size_t end);
void				free_arr(char **arr, size_t j);
size_t				count_words(char const *s, char c);
int					fill_words(char **arr, char const *s, char c);

// small_sort
t_stack				*min(t_stack *a);
void				swap_three(t_stack **a, t_bnch *bnch);
void				swap_four(t_stack **a, t_stack **b, t_bnch *bnch);
void				swap_five(t_stack **a, t_stack **b, t_bnch *bnch);
//aglo_sort
void				tiny_sort(t_stack **a, t_stack **b, t_flags *flag, t_bnch *bnch);
void				adaptive_sort(t_stack **a, t_stack **b, int size, t_bnch *bnch);
void  medium_sort(t_stack **a, t_stack **b, t_bnch *bnch, int size);
void	      simple_sort(t_stack **a, t_stack **b, t_bnch *bnch);
void        complex_sort(t_stack **a, t_stack **b, int size, t_bnch *bnch);

int     is_sorted(t_stack *a);
double				calculate_disorder(t_stack *a);
// bench
void				benchmark(double disorder, t_flags *flag, t_bnch *bnch);
void				ft_printf(char *form, ...);

#endif
