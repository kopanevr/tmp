#pragma once

//

#include "i_inference_client.hpp"
#include "i_tensor_codec.hpp"

//

/// @brief
class GrpcClient final : public IInferenceClient {
public:
  GrpcClient(std::shared_ptr<ITensorCodec> codec) : codec_(std::move(codec)) {}

  InferenceResponse infer(const InferenceRequest &request) override {
    return {};
  }

private:
  std::unique_ptr<inference::GRPCInferenceService::Stub> stub_;
  std::shared_ptr<ITensorCodec> code_;
};
