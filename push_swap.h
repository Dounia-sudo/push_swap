/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:23:30 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/17 21:59:38 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef PUSH_SWAP_H
#  define PUSH_SWAP_H

# include<stdlib.h>
# include<stddef.h>

typedef struct  s_stack
{
    int value;
    struct s_stack *next ;
}t_stack ;

typedef struct s_lst
{
	int				value;
	int				index;
	struct s_lst	*next;
}t_lst;
t_stack *new_node(int value);
void    add_back(t_stack **stack, t_stack *new);
int stack_size(t_stack *stack);
void    free_stack(t_stack **stack);
void    ss(t_stack **a, t_stack **b);
void    sa(t_stack **a);
void    sb(t_stack **b);
void    swap(t_stack **stack);
void    pa(t_stack **a, t_stack **b);
void    pb(t_stack **a, t_stack **b);
void    push(t_stack **dest, t_stack **src);
void    rotate(t_stack **stack);
void    ra(t_stack **a);
void    rb(t_stack **b);
void    rr(t_stack **a, t_stack **b);
void    reverse_rotate(t_stack **stack);
void    rra(t_stack **a);
void    rrb(t_stack **b);
void    rrr(t_stack **a, t_stack **b);














typedef struct s_flags
{
  int simple;
  int medium;
  int complex;
  int adaptive;
  int bench;

//count flags to check duplicated or more than one flag
  int c_flags;
  int c_bench;
} t_flags;


//parsing : flags
void  flags_to_zero(t_flags *flag); //initialize flags b 0
int is_flag(char *s); // if argmnt start with "--" == flag
int active_flag(char *s, t_flags *flag);
int active_bench(char *s, t_flags *flag);
int ft_strcmp(char *s1, char *s2);

//parsing : valid_numbers
int is_valid_number(char *s);
int is_digit(char c);
int ft_atoi(char *s, int *nb); // atoi katchecki int max and min , katstory result f adress dyal nb

# endif