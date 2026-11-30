#pragma once

//

#include <memory>

//

#include "i_inference_client.hpp"
#include "i_tensor_codec.hpp"

//

#include "grpc_service.grpc.pb.h"

//

/// @brief
class TritonGrpcClient final : public IInferenceClient {
public:
  TritonGrpcClient(std::shared_ptr<ITensorCodec> codec)
      : codec_(std::move(codec)) {}

  InferenceResponse infer(const InferenceRequest &request) override {
    return {};
  }

private:
  std::unique_ptr<inference::GRPCInferenceService::Stub> stub_;
  std::shared_ptr<ITensorCodec> codec_;
};
