#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LONPBELAPJO__ENavigationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71953u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LONPBELAPJO__ENavigationState : ::System::Int32 {
    None = 0,
    Waitting = 1,
    PreSteer = 2,
    Moving = 3,
};
static_assert(sizeof(LONPBELAPJO__ENavigationState) == 0x4, "LONPBELAPJO__ENavigationState enum size mismatch");
