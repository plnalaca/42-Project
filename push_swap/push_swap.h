/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:31:58 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:49:26 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_core{
	long			content;
	int				len;
	int				index;
	struct s_core	*next;
}	t_core;

int		control_is_number(char **argv);
int		same_number_control(t_core **a);
int		in_line_control(t_core **a);
void	space_control(char **argv);

char	*argv_to_str(char **argv);
long	ft_atol(const char *str);
int		str_to_int(t_core **a, char *str);

char	*ft_strdup(const char *s1);
char	*ft_strjoin(char *s1, char const *s2);
int		ft_isdigit(int c);
char	**ft_split(char const *s, char c);
size_t	ft_strlen(const char *s);
void	*ft_memcpy(void *dst, const void *src, size_t n);

void	ft_lstadd_back_stack(t_core **lst, t_core *n);
t_core	*ft_lstlast_stack(t_core *lst);
t_core	*ft_lstnew_stack(long content);
int		ft_lstsize_stack(t_core *lst);

void	radix(t_core **a, t_core **b, int bits, int size);

void	sort(t_core **a, t_core **b);

int		ft_get_min(t_core *a);
int		find_index(t_core *a, int min);
void	sort_three(t_core **stack_a);
void	sort_small(t_core **a, t_core **b, int size);

int		ft_push_a(t_core **b, t_core **a);
int		ft_push_b(t_core **a, t_core **b);
int		reverse_a(t_core **a);
int		reverse_b(t_core **b);
int		reverse_ab(t_core **a, t_core **b);
int		rotate_a(t_core **a);
int		rotate_b(t_core **b);
int		rotate_ab(t_core **a, t_core **b);
int		swap_a(t_core **a);
int		swap_b(t_core **b);
int		swap_ab(t_core **a, t_core **b);

#endif