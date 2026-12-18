#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	size_t			i;
	unsigned char	*bigc;

	bigc = b;
	i = 0;
	while (i < len)
	{
		bigc[i] = (unsigned char)c;
		i++;
	}
	return (b);
}
