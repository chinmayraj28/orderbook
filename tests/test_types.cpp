#include <catch2/catch_test_macros.hpp>
#include "orderbook/types.hpp"

// Stage 1 tests. Replace this placeholder once your types have fields.
TEST_CASE("project builds and tests run") {
    REQUIRE(1 + 1 == 2);
}

// Example of what to write next (uncomment once Order has fields):
// TEST_CASE("an order keeps its fields") {
//     ob::Order o{/* id */ 1, ob::Side::Buy, /* price */ 10050, /* qty */ 100, /* ts */ 0};
//     REQUIRE(o.price == 10050);
// }
