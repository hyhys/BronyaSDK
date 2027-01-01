#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayTargetShowMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86730u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesGameplayTargetShowMode : ::System::Int32 {
    WeekOnly = 0,
    GlobalThenWeek = 1,
};
static_assert(sizeof(ChenLingFesGameplayTargetShowMode) == 0x4, "ChenLingFesGameplayTargetShowMode enum size mismatch");
} // namespace RPG::Client::ChenLingFes
