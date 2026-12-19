/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 16:09:32 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/19 21:07:53 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    push(t_stack **dest, t_stack **src)
{
    t_stack     *tmp;

    if (!dest || !src || !*src)
        return;
    tmp = *src;
    (*src) = (*src)->next;
    tmp->next = (*dest);
    (*dest) = tmp;
}
void    pa(t_stack **a, t_stack **b)
{
    push(a,b);
    write(1,"pa\n", 3);
}

void    pb(t_stack **a, t_stack **b)
{
    push(b,a);
    write(1,"pb\n", 3);
}
