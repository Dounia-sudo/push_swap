/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:05:24 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/14 14:08:06 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_lst
{
	int				value;
	int				index;
	struct s_lst	*next;
}					t_lst;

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

// creat stack utils
t_lst				*create_node(int value);
void				add_back(t_lst **a, t_lst *node);

// Error and free
void				error_free_all(t_lst **a, char **arr);
void				free_list(t_lst **a);
void				free_split(char **arr);

// parsing
void				parse_arguments(char *s, t_lst **a, t_flags *flag);
void				add_number(t_lst **a, int nb, char **arr);
int					is_dup_numbers(t_lst *a);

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

#endif
