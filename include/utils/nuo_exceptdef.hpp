#pragma once

#include <stdexcept>

namespace nuostl
{
#define NUO_THROW_LENGTH_ERROR_IF(expr, msg) \
  do \
  { \
    if (expr) \
      throw std::length_error(msg); \
  } while (false)

#define NUO_THROW_RUNTIME_ERROR_IF(expr, msg) \
  do \
  { \
    if (expr) \
      throw std::runtime_error(msg); \
  } while (false)

#define NUO_THROW_OUT_OF_RANGE_IF(expr, msg) \
  do \
  { \
    if (expr) \
      throw std::out_of_range(msg); \
  } while (false)
} /* namespace nuostl */
