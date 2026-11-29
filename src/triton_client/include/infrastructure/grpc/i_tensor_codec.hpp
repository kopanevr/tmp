#pragma once

//

// #include ""

//

#include "tensor_data.hpp"

//

class ITensorCodec {
public:
  virtual ~ITensorCodec() = default;
  virtual void encodeRequest(const InferenceRequest &src, inference:: &dst) = 0;
  virtual InferenceResponse decodeResponse(const &src) = 0;
};