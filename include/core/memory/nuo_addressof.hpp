#pragma once

#include <memory>

namespace nuostl
{

/* The standard library declaration is
   template <typename T> constexpr T* addressof(T& value) noexcept;
   cppreference.com/w/cpp/memory/addressof.html
   The builtin is used so that a class type with an overloaded operator& still
   yields the address of the object itself. */
template <typename T>
constexpr T* NuoAddressof(T& value) noexcept
{
#if defined(__has_builtin)
#if __has_builtin(__builtin_addressof)
  return __builtin_addressof(value);
#else
  return std::addressof(value);
#endif
#elif defined(_MSC_VER) || (defined(__GNUC__) && __GNUC__ >= 7)
  return __builtin_addressof(value);
#else
  return std::addressof(value);
#endif
}

template <typename T>
const T* NuoAddressof(const T&&) = delete;

} /* namespace nuostl */
