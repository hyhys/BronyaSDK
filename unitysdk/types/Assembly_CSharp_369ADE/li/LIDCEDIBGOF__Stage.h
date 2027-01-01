#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LIDCEDIBGOF__Stage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82667u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LIDCEDIBGOF__Stage : ::System::Int32 {
    Playing = 0,
    WaitingForPresentation = 1,
    WaitingForActions = 2,
};
static_assert(sizeof(LIDCEDIBGOF__Stage) == 0x4, "LIDCEDIBGOF__Stage enum size mismatch");
