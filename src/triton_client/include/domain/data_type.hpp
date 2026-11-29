#pragma once

//

#include <stdint.h>

//

enum class DataType : uint8_t {
  Unknown = 0,
  Bool,
  Uint8,
  Uint16,
  Uint32,
  Uint64,
  Int8,
  Int16,
  Int32,
  Int64,
  Fp16,
  Fp32,
  Fp64,
  Bf16,
  Bytes
};
