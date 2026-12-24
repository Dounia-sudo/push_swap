/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:23:17 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/24 11:33:51 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*new_node(int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	return (node);
}

void	add_back(t_stack **stack, t_stack *new)
{
	t_stack	*tmp;

	if (!*stack)
	{
		*stack = new;
		return ;
	}
	tmp = *stack;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = new;
}

int	stack_size(t_stack *stack)
{
	int		i;
	t_stack	*tmp;

	i = 0;
	tmp = stack;
	while (tmp)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}

void	ft_index(t_stack *a)
{
	t_stack	*curr;
	t_stack	*tmp;
	int		i;

	curr = a;
	while (curr)
	{
		i = 0;
		tmp = a;
		while (tmp)
		{
			if (curr->value > tmp->value)
				i++;
			tmp = tmp->next;
		}
		curr->index = i;
		curr = curr->next;
	}
}

int     is_sorted(t_stack *a)
{
    while(a && a->next)
    {
        if (a-> value > a->next->value)
            return (0);
        a = a->next;
    }
    return (1);
}
