#include "push_swap.h"

int	ft_atoi(const char *nptr)
{
	int		sign;
	long	res;
	int		i;

	i = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == ' ')
	{
		i++;
	}
	sign = 1;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
		{
			sign = -1;
		}
		i++;
	}
	res = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = res * 10 + nptr[i] - '0';
		i++;
	}
	return (res * sign);
}

stack	*lstnew(int *val)
{

	stack	*newelment;

	newelment = malloc(sizeof(stack));
	if (!newelment)
		return (NULL);
	newelment->val = val;
	newelment->ptr = NULL;
	return (newelment);
}

void	lstaddfront(stack **start, stack *new)
{
	if (!start || !new)
		return ;
	new->ptr = *start;
	*start = new;
}

void	create_stacks(stack **stack_a, stack **stack_b, char **av, int ac)
{
	int		i;
	stack	*node_b;
	stack	*node_a;

	i = 1;
	while (i < ac)
	{
		int *content = malloc(sizeof(int));
		if (!content)
			return ;
		*content = ft_atoi(av[i]);
		node_a = lstnew(content);
		node_b = lstnew(NULL);
		if (!node_a || !node_b)
			return ;
		lstaddfront(stack_a, node_a);
		lstaddfront(stack_b, node_b);
		i++;
	}
}

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && (s1[i] || s2[i]))
	{
		if (s1[i] != s2[i])
			return ((unsigned char )s1[i] - (unsigned char )s2[i]);
		i++;
	}
	return (0);
}
