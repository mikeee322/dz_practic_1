#include <iostream>

template< class T >
T* mergeN(const T* const *a, size_t sa, const size_t *sai, T* c)
{

  size_t start = 0;

  for (size_t i = 0; i < sa; ++i) {
    for (size_t j = 0; j < sai[i]; ++j) {
      c[start++] = a[i][j];              //  T::operator(T)
    }
  }
  return c;
}

// В данной программе может произойти исключение и мы не будем знать
//  где именно, сколько удалось записать в новый массив
// Откатить выполнение программы после исключения невозможно
