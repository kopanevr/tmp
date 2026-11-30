#include "channel_factrory.hpp"

//

#include "grpc_client.h"

//

/// @brief
/// @param config
/// @return
std::shared_ptr<grpc::Channel> ChannelFactory::create(const ChannelConfig &config = {}) {

  return {};
}

/// @brief
/// @param channel
/// @param timeout
/// @return
bool ChannelFactory::waitForConnected(const std::shared_ptr<grpc::Channel> &channel,
                                      std::chrono::microseconds timeout) {}
