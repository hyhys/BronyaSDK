#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingEntityKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82574u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingEntityKind : ::System::Int32 {
    Bangboo = 0,
    Chenling = 1,
};
static_assert(sizeof(BangbooVsChenlingEntityKind) == 0x4, "BangbooVsChenlingEntityKind enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
