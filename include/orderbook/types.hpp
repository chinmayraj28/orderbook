#pragma once
#include <cstdint>

// Stage 1: the basic types.
// Fill these in yourself. Hints are in the roadmap doc.

namespace ob {

using OrderId = std::uint64_t;
using Price = std::int64_t;     // price in integer ticks, never double
using Quantity = std::uint64_t;

enum class Side {
    Buy,
    Sell
};

struct Order {
    OrderId id;
    Side side;
    Price price;
    Quantity quantity;
    std::uint64_t timestamp;
};

struct Trade {
    OrderId buy_order_id;
    OrderId sell_order_id;
    Price price;
    Quantity quantity;
};

}  // namespace ob
