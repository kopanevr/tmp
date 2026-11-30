#include "app.hpp"

//

#include <stdlib.h>

//

#include "channel_factory.hpp"

//

int App::exec() {
  ChannelConfig cfg;

  auto channel = ChannelFactory::create(cfg);

  if (!ChannelFactory::waitForConnected(channel)) {
    return EXIT_FAILURE;
  }

  return EXIT_FAILURE;
}
