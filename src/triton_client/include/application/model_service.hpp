#pragma once

//

#include <memory>

//

#include "i_inference_client.hpp"

//

/// @brief
/// @tparam TInput
/// @tparam TOutput
template <typename TInput, typename TOutput> class ModelService {
public:
  explicit ModelService(std::shared_ptr<IInferenceClient> client)
      : client_(std::move(client)) {}

  TOutput predict(const TOutput &input) {
    InferenceRequest request = preprocess(input);
    InferenceResponse response = client_->infer(request);
    return postprocess(response);
  }

protected:
  virtual InferenceRequest preprocess(const TInput &input) = 0;
  virtual TOutput postprocess(const InferenceResponse &response) = 0;

private:
  std::shared_ptr<IInferenceClient> client_;
};
