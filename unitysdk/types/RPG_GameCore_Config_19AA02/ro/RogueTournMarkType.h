#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournMarkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10908u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournMarkType : ::System::Int32 {
    None = 0,
    Enhance = 1,
    Double = 2,
    Choice = 3,
};
static_assert(sizeof(RogueTournMarkType) == 0x4, "RogueTournMarkType enum size mismatch");
} // namespace RPG::GameCore
