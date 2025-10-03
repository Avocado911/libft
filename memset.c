#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	int				i;
	unsigned char	*bigc;

	bigc = b;
	i = 0;
	while (len > 0)
	{
		bigc[i] = (char)c;
		len--;
		i++;
	}
	return (bigc);
}
