/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 18:50:26 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/22 18:53:01 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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