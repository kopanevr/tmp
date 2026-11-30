#include "channel_factrory.hpp"

//

std::shared_ptr<grpc::Channel> ChannelFactory::create(const ChannelConfig &config = {}) {
  return {};
}

bool ChannelFactory::waitForConnected(const std::shared_ptr<grpc::Channel> &channel,
                                      std::chrono::microseconds timeout) {}
