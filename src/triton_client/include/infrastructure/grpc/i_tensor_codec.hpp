#pragma once

//

// #include ""

//

#include "tensor_data.hpp"

//

namespace inference {
class ModelInferRequest;
class ModelInferResponse;
} // namespace inference

class ITensorCodec {
public:
  virtual ~ITensorCodec() = default;
  virtual void encodeRequest(const InferenceRequest &src, inference::ModelInferRequest &dst) = 0;
  virtual InferenceResponse decodeResponse(const inference::ModelInferResponse &src) = 0;
};
