#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingCardBuffKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingCardBuffKind : ::System::Int32 {
    None = 0,
    Normal = 1,
    Special = 2,
};
static_assert(sizeof(BangbooVsChenlingCardBuffKind) == 0x4, "BangbooVsChenlingCardBuffKind enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
