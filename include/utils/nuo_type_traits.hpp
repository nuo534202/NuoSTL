#pragma once

#include <type_traits>

#include "core/data_types/nuo_pair.hpp"

namespace nuostl
{

/* helper struct */
template <typename T, T v>
class NuoIntegralConstant
{
public:
  static constexpr T kValue = v;
};

template <bool bv>
using NuoBoolConstant = NuoIntegralConstant<bool, bv>;

using NuoTrueType = NuoBoolConstant<true>;
using NuoFalseType = NuoBoolConstant<false>;

/* type traits */

template <typename T>
class NuoIsPair : public NuoFalseType {};

template <typename T1, typename T2>
class NuoIsPair<nuo_pair<T1, T2>> : public NuoTrueType {};

/* is_nothrow_swappable */
template <typename T>
class NuoIsNothrowSwappable
  : public NuoBoolConstant<std::is_nothrow_swappable<T>::value>
{};

} /* namespace nuostl */
