/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:05:24 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/12 14:35:03 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>


typedef struct s_lst
{
  int value;
  int index;
  struct s_lst *next;
} t_lst;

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


//parsing
void  flags_to_zero(t_flags *flag); //initialize flags b 0
int is_flag(char *s); // if argmnt start with "--" == flag
int active_flag(char *s, t_flags *flag);
int active_bench(char *s, t_flags *flag);
int ft_strcmp(char *s1, char *s2);

#endif
