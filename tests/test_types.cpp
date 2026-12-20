#include <catch2/catch_test_macros.hpp>
#include "orderbook/types.hpp"

TEST_CASE("an order keeps its fields") {
    ob::Order o{1, ob::Side::Buy, 10050, 100, 0};
    REQUIRE(o.price == 10050);
    REQUIRE(o.side == ob::Side::Buy);
    REQUIRE(o.id == 1);
    REQUIRE(o.quantity == 100);
}

TEST_CASE("a trade keeps its fields"){
    ob::Trade o{1, 5, 10000, 100};
    REQUIRE(o.buy_order_id == 1);
    REQUIRE(o.sell_order_id == 5);
    REQUIRE(o.price == 10000);
    REQUIRE(o.quantity == 100);
}
