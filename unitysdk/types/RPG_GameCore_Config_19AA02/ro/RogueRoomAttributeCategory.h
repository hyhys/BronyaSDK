#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueRoomAttributeCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10905u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueRoomAttributeCategory : ::System::Int32 {
    None = 0,
    Positive = 1,
    Negative = 2,
    Special = 3,
    Tutorial = 4,
};
static_assert(sizeof(RogueRoomAttributeCategory) == 0x4, "RogueRoomAttributeCategory enum size mismatch");
} // namespace RPG::GameCore
