#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IFLICGOLBIG__DiceCombatDicePlayerOutlineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62755u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IFLICGOLBIG__DiceCombatDicePlayerOutlineType : ::System::Int32 {
    Default = 0,
    Mode2V1 = 1,
};
static_assert(sizeof(IFLICGOLBIG__DiceCombatDicePlayerOutlineType) == 0x4, "IFLICGOLBIG__DiceCombatDicePlayerOutlineType enum size mismatch");
