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
  std::string target = "localhost:8001";
  int max_message_size_mb = 256;
  int keepalive_time_ms = 10000;
  int keepalive_timeout_ms = 5000;
};

/// @brief
class ChannelFactory {
public:
  static std::shared_ptr<grpc::Channel> create(const ChannelConfig &config);

  static bool waitForConnected(const std::shared_ptr<grpc::Channel> &channel,
                               std::chrono::microseconds timeout = std::chrono::seconds(5));
};
