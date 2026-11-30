#pragma once

//

#include <string_view>

//

#include "data_type.hpp"

//

namespace name {
/// @brief
/// @param type
/// @return
constexpr std::string_view ToTritonTypeString(DataType type) noexcept {
  switch (type) {
    case DataType::Bool:   return "BOOL";
    case DataType::Uint8:  return "UINT8";
    case DataType::Uint16: return "UINT16";
    case DataType::Uint32: return "UINT32";
    case DataType::Uint64: return "UINT64";
    case DataType::Int8:   return "INT8";
    case DataType::Int16:  return "INT16";
    case DataType::Int32:  return "INT32";
    case DataType::Int64:  return "INT64";
    case DataType::Fp16:   return "FP16";
    case DataType::Fp32:   return "FP32";
    case DataType::Fp64:   return "FP64";
    case DataType::Bf16:   return "BF16";
    case DataType::Bytes:  return "BYTES";
    case DataType::Unknown:
    default:               return "";
  }
}

DataType FromTritonTypeString(std::string_view str) noexcept {
    if (str == "BOOL")   return DataType::Bool;
    if (str == "UINT8")  return DataType::Uint8;
    if (str == "UINT16") return DataType::Uint16;
    if (str == "UINT32") return DataType::Uint32;
    if (str == "UINT64") return DataType::Uint64;
    if (str == "INT8")   return DataType::Int8;
    if (str == "INT16")  return DataType::Int16;
    if (str == "INT32")  return DataType::Int32;
    if (str == "INT64")  return DataType::Int64;
    if (str == "FP16")   return DataType::Fp16;
    if (str == "FP32")   return DataType::Fp32;
    if (str == "FP64")   return DataType::Fp64;
    if (str == "BF16")   return DataType::Bf16;
    if (str == "BYTES")  return DataType::Bytes;
    return DataType::Unknown;
}
} // namespace
