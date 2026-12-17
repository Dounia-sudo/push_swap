/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:23:17 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/15 18:23:17 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack     *new_node(int value)
{
    t_stack     *node;

    node = malloc(sizeof(t_stack));
    if (!node)
        return NULL;
    node->value = value;
    node->next = NULL;
    return (node);
}

void    add_back(t_stack **stack, t_stack *new)
{
    t_stack     *tmp;

    if (!*stack)
    {
        *stack = new;
        return;
    }
    tmp = *stack;
    while(tmp->next)
        tmp = tmp->next;
    tmp->next = new;
}

int     stack_size(t_stack *stack)
{
    int     i;
    t_stack *tmp;

    i = 0;
    tmp = stack;
    while(tmp)
    {
        tmp = tmp->next;
        i++;
    }
    return (i);
}

void    free_stack(t_stack **stack)
{
    t_stack *tmp;

    while(*stack)
    {
        tmp = (*stack)->next;
        free(*stack);
        *stack = tmp;
    }
}