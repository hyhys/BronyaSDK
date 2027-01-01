#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BAPartVariantRes__LoadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72687u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BAPartVariantRes__LoadState : ::System::Int32 {
    Uninitialized = 0,
    Common = 1,
    RequestLoading = 2,
    Loading = 3,
    DoFadeOut = 4,
    DoFadeIn = 5,
    DoFadeOutIn = 6,
};
static_assert(sizeof(BAPartVariantRes__LoadState) == 0x4, "BAPartVariantRes__LoadState enum size mismatch");
} // namespace RPG::Client
