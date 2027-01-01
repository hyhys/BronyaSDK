#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayTargetPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86829u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesGameplayTargetPage : ::System::Int32 {
    Global = 0,
    Week = 1,
};
static_assert(sizeof(ChenLingFesGameplayTargetPage) == 0x4, "ChenLingFesGameplayTargetPage enum size mismatch");
} // namespace RPG::Client::ChenLingFes
