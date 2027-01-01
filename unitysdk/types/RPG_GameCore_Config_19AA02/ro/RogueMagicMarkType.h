#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicMarkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10917u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicMarkType : ::System::Int32 {
    None = 0,
    Double = 1,
    Choice = 2,
    ScepterUnitPuman = 3,
    MiraclePuman = 4,
    Extra = 5,
};
static_assert(sizeof(RogueMagicMarkType) == 0x4, "RogueMagicMarkType enum size mismatch");
} // namespace RPG::GameCore
