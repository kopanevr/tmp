#pragma once

//

#include <chrono>
#include <memory>
#include <string>

//

namespace grpc {
class Channel;
}

struct ChannelConfig {
  std::string endpoint;
};

/// @brief
class ChannelFactory {
public:
  static std::shared_ptr<grpc::Channel> create(const ChannelConfig &config = {});

  static bool waitForConnected(const std::shared_ptr<grpc::Channel> &channel,
                               std::chrono::microseconds timeout);
};