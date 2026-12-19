/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:59:36 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/19 16:36:14 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int main(int ac, char **av)
{
  (void)ac;
  (void)av;
  t_stack *a;
  t_stack *b;

  a = NULL;

  a = new_node(1);
  b = new_node(2);

  add_back(&a, b);

  sa(&a);
while(a)
{
  printf("%d\n", a->value);
  a = a->next;
}

  return (0);
}

/**/
// flags_to_zero(&flag);
// while(i < ac)
//{
//  if(is_flag(av[i]))
//
// if(!active_flag(av[i], &flag))
//// error_free_lst();
//}
// else
//{
//  parse_numbers(av[i], &a);
//}
// i++;
//}
//}