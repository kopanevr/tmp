#pragma once

//

#include "tensor_data.hpp"

//

/// @brief
class IInferenceClient {
public:
  virtual ~IInferenceClient() = default;
  virtual InferenceResponse infer(const InferenceRequest &request) = 0;
};
