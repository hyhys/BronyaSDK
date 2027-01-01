#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesAwardTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11456u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesAwardTypeEnum : ::System::Int32 {
    Unknown = 0,
    Reroll = 1,
    Extra = 2,
    Adjust = 3,
    Extend = 4,
};
static_assert(sizeof(ChenLingFesAwardTypeEnum) == 0x4, "ChenLingFesAwardTypeEnum enum size mismatch");
} // namespace RPG::GameCore
