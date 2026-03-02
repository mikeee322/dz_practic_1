#include <iostream>

template< class T >
T* mergeN(const T* const *a, size_t sa, const size_t *sai, T* c)
{
  size_t k = 0;
  for (size_t i = 0; i < sa; ++i) {
    k += sai[i];
  }

  c = new T[k];                      // T::T()

  size_t start = 0;

  for (size_t i = 0; i < sa; ++i) {
    try {
      for (size_t j = 0; j < sai[i]; ++j) {
        c[start++] = a[i][j];              //  T::operator(T)
      }
    } catch (...) {
      delete[] c;
      throw;
    }
  }
  return c;
}
