#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KIGLHBEPNOG__CanUseAbilityRet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38948u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KIGLHBEPNOG__CanUseAbilityRet : ::System::Int32 {
    Succ = 0,
    Wait = 1,
    Reset = 2,
};
static_assert(sizeof(KIGLHBEPNOG__CanUseAbilityRet) == 0x4, "KIGLHBEPNOG__CanUseAbilityRet enum size mismatch");
