#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTalkColorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15330u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTalkColorType : ::System::Int32 {
    None = 0,
    Purple = 1,
    Yellow = 2,
    Blue = 3,
    Green = 4,
    Pink = 5,
};
static_assert(sizeof(RogueTalkColorType) == 0x4, "RogueTalkColorType enum size mismatch");
} // namespace RPG::GameCore
