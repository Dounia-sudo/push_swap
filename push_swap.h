/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:05:24 by aybouarg          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/21 20:51:58 by dobouani         ###   ########.fr       */
=======
/*   Updated: 2026/12/22 11:01:58 by aybouarg         ###   ########.fr       */
>>>>>>> origin/aybouarg
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>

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

void ft_index(t_stack *a);

// operations swap
void				swap(t_stack **stack);
void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);
// operations push
void				push(t_stack **dest, t_stack **src);
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);
// operations rotate
void				rotate(t_stack **stack);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);
// operations reverse rotate
void				reverse_rotate(t_stack **stack);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);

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
void				flags_to_zero(t_flags *flag);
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

<<<<<<< HEAD
=======
//sort_stack
>>>>>>> origin/aybouarg
void    swap_three(t_stack **a);
t_stack *min(t_stack **a);
void    swap_four(t_stack **a, t_stack **b);
void    swap_five(t_stack **a, t_stack **b);
<<<<<<< HEAD
=======
void    tiny_sort(t_stack **a, t_stack **b, t_flags *flag);
>>>>>>> origin/aybouarg


#endif
