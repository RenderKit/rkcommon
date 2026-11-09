// Copyright 2009 Intel Corporation
// SPDX-License-Identifier: Apache-2.0

#include "catch.hpp"
#include "rkcommon/common.h"

using namespace rkcommon;

TEST_CASE("prettyDouble", "[common]")
{
  REQUIRE(prettyDouble(2e18) == "2.0E");
  REQUIRE(prettyDouble(2e15) == "2.0P");
  REQUIRE(prettyDouble(2e12) == "2.0T");
  REQUIRE(prettyDouble(2e3) == "2.0k");
}

TEST_CASE("prettyNumber", "[common]")
{
  REQUIRE(prettyNumber(2000000000000000000ull) == "2.0E");
  REQUIRE(prettyNumber(2000000000000000ull) == "2.0P");
  REQUIRE(prettyNumber(2000) == "2.0k");
  REQUIRE(prettyNumber(5) == "5");
}
