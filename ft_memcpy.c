#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char	*search;
	unsigned char	*dest;
	size_t			i;

	if ((dst == NULL) && (src == NULL))
		return (NULL);
	search = (unsigned char *)src;
	dest = (unsigned char *)dst;
	i = 0;
	while (i < n)
	{
		dest[i] = search[i];
		i++;
	}
	return (dest);
}
