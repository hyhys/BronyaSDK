#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LEHAHJKOHKP__HpChangeReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81740u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LEHAHJKOHKP__HpChangeReason : ::System::Int32 {
    None = 0,
    InjuredByAttack = 1,
    ChangedByEffect = 2,
};
static_assert(sizeof(LEHAHJKOHKP__HpChangeReason) == 0x4, "LEHAHJKOHKP__HpChangeReason enum size mismatch");
