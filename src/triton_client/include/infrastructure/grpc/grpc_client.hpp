#pragma once

//

#include "i_inference_client.hpp"

//

/// @brief
class GrpcClient final : public IInferenceClient {
public:
  InferenceResponse infer(const InferenceRequest &request) override {
    return {};
  }
};