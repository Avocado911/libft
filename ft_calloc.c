#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*res;

	// if count * size would not fit in a size_t, the product wraps around
	// and we would hand back a buffer that is too small, so we refuse it
	if (size != 0 && count > (size_t)-1 / size)
		return (NULL);
	res = malloc(count * size);
	if (!res)
		return (NULL);
	ft_bzero(res, count * size);
	return (res);
}
