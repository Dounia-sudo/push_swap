/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:59:36 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/17 18:14:06 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"
#include<stdio.h>

int main(int ac, char **av)
{
    t_stack *a;
    t_stack *b;
    t_stack *c;
    t_stack *f;
    int m;

    a = NULL;

    a = new_node(1);
    c = new_node(2);

    add_back(&a,c);

    b = new_node(3);
    f = new_node(5);

    add_back(&b,f);
    pb(&a,&b);
    pa(&a,&b);

    printf("%d", a->value);
    printf("\n %d", b->value);


    return (0);
}
    
    
/**/
//flags_to_zero(&flag);
  //while(i < ac)
  //{
   // if(is_flag(av[i]))
    //
      //if(!active_flag(av[i], &flag))
        //// error_free_lst();
    //}
    //else 
    //{
    //  parse_numbers(av[i], &a);
    //}
    //i++;
  //}
//}