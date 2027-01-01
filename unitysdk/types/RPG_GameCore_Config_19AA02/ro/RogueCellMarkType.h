#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueCellMarkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10893u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueCellMarkType : ::System::Int32 {
    None = 0,
    Enhance = 1,
    Buff = 2,
    Heteromorphosis = 3,
    Miracle = 5,
    Double = 6,
    Choice = 7,
};
static_assert(sizeof(RogueCellMarkType) == 0x4, "RogueCellMarkType enum size mismatch");
} // namespace RPG::GameCore
