#include "channel_factory.hpp"

//

#include "grpc_client.h"

//

/// @brief
/// @param config
/// @return
std::shared_ptr<grpc::Channel> ChannelFactory::create(const ChannelConfig &config = {}) {
  grpc::ChannelArguments args{};

  const int max_bytes = config.max_message_size_mb * 1024 * 1024;
  args.SetMaxReceiveMessageSize(max_bytes);
  args.SetMaxSendMessageSize(max_bytes);

  args.SetInt(GRPC_ARG_KEEPALIVE_TIME_MS, config.keepalive_time_ms);
  args.SetInt(GRPC_ARG_KEEPALIVE_TIMEOUT_MS, config.keepalive_timeout_ms);

  return grpc::CreateCustomChannel(config.target, grpc::InsecureChannelCredentials(), args);
}

/// @brief
/// @param channel
/// @param timeout
/// @return
bool ChannelFactory::waitForConnected(const std::shared_ptr<grpc::Channel> &channel,
                                      std::chrono::microseconds timeout) {
  if (!channel) {
    return false;
  }

  const auto deadline = std::chrono::system_clock::now() + timeout;

  return channel->WaitForConnected(deadline);
}
