// Copyright 2009 Intel Corporation
// SPDX-License-Identifier: Apache-2.0

#include <catch2/catch_session.hpp>
#include "rkcommon/tasking/tasking_system_init.h"

#include <exception>
#include <iostream>

int main(int argc, char* argv[]) {

  // Spawn workers threads
  rkcommon::tasking::initTaskingSystem();

  // Run all tests
  int result = 1;
  try {
    result = Catch::Session().run(argc, argv);
  } catch (const std::exception &e) {
    std::cerr << "rkcommon_test_suite: " << e.what() << std::endl;
  }

  // Terminate worker threads
  rkcommon::tasking::shutdownTaskingSystem();
  return result;
}
