#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'z')
		c += 32;
	return (c);
}
