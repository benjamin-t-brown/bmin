#pragma once

#include "String.h"

#include <limits.h>
#include <stdint.h>
#include <string_view>

namespace bmin {

class StringStream {
  String _buf;

public:
  void clear();

  String str() const {
    return _buf;
  }

  StringStream& operator<<(const char* s);
  StringStream& operator<<(const String& s);
  StringStream& operator<<(char value);
  StringStream& operator<<(int value);
  StringStream& operator<<(unsigned int value);
#if SIZE_MAX > UINT_MAX
  StringStream& operator<<(size_t value);
#endif
  StringStream& operator<<(float value);
  StringStream& operator<<(double value);
  StringStream& operator<<(bool value);
  StringStream& operator<<(std::string_view value);
  StringStream& operator<<(const void* value);
};

}  // namespace bmin
