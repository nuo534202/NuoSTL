#pragma once

#include <new>
#include <type_traits>

namespace nuostl
{

/* The standard library declaration is
   template <typename T> constexpr T* launder(T* p) noexcept;
   cppreference.com/w/cpp/utility/launder.html */
template <typename T>
constexpr T* NuoLaunder(T* pointer) noexcept
{
  static_assert(!std::is_function_v<T>,
                "NuoLaunder requires an object type");
  static_assert(!std::is_void_v<T>,
                "NuoLaunder requires an object type");
#if defined(__GNUC__) || defined(__clang__)
#if defined(__has_builtin)
#if __has_builtin(__builtin_launder)
  return __builtin_launder(pointer);
#else
  return std::launder(pointer);
#endif
#elif defined(__GNUC__) && __GNUC__ >= 7
  return __builtin_launder(pointer);
#else
  return std::launder(pointer);
#endif
#else
  return std::launder(pointer);
#endif
}

} /* namespace nuostl */
