#pragma once
#include <cstdint>

// Stage 1: the basic types.
// Fill these in yourself. Hints are in the roadmap doc.

namespace ob {

using OrderId = std::uint64_t;
using Price = std::int64_t;     // price in integer ticks, never double
using Quantity = std::uint64_t;

// TODO(stage 1): make Side an enum class with Buy and Sell
enum class Side {
    // ...
};

// TODO(stage 1): id, side, price, quantity, timestamp
struct Order {
};

// TODO(stage 1): buy order id, sell order id, price, quantity
struct Trade {
};

}  // namespace ob
