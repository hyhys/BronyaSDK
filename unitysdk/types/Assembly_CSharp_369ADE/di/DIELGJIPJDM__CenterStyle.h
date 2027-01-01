#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DIELGJIPJDM__CenterStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75016u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DIELGJIPJDM__CenterStyle : ::System::Int32 {
    Number = 1,
    Icon = 2,
    PerCentNumber = 4,
    FractionNumber = 8,
    BattleNumber = 16,
    AnyNumber = 29,
};
static_assert(sizeof(DIELGJIPJDM__CenterStyle) == 0x4, "DIELGJIPJDM__CenterStyle enum size mismatch");
