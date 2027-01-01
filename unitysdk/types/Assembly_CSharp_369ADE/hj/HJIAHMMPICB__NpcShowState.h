#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HJIAHMMPICB__NpcShowState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76662u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HJIAHMMPICB__NpcShowState : ::System::Int32 {
    Normal = 0,
    Hidden = 1,
};
static_assert(sizeof(HJIAHMMPICB__NpcShowState) == 0x4, "HJIAHMMPICB__NpcShowState enum size mismatch");
