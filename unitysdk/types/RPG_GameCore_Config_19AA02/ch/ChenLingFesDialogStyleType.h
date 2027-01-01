#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesDialogStyleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19214u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesDialogStyleType : ::System::Int32 {
    None = 0,
    CountUp = 1,
    CountDown = 2,
    Multiplier = 3,
    PendingChenling = 4,
};
static_assert(sizeof(ChenLingFesDialogStyleType) == 0x4, "ChenLingFesDialogStyleType enum size mismatch");
} // namespace RPG::GameCore
