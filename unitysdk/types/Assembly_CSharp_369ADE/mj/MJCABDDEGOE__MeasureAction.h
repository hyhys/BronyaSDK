#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MJCABDDEGOE__MeasureAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64947u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MJCABDDEGOE__MeasureAction : ::System::Int32 {
    None = 0,
    DoNothing = 1,
    Preview = 2,
    Draw = 3,
    Rollback = 4,
    CannotDraw = 5,
};
static_assert(sizeof(MJCABDDEGOE__MeasureAction) == 0x4, "MJCABDDEGOE__MeasureAction enum size mismatch");
