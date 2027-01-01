#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTitanCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15595u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTitanCategory : ::System::Int32 {
    None = 0,
    Day = 1,
    Night = 2,
};
static_assert(sizeof(RogueTitanCategory) == 0x4, "RogueTitanCategory enum size mismatch");
} // namespace RPG::GameCore
