#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IDEGLFHLFPE__EffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75550u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IDEGLFHLFPE__EffectType : ::System::Int32 {
    None = 0,
    AddEquip = 1,
};
static_assert(sizeof(IDEGLFHLFPE__EffectType) == 0x4, "IDEGLFHLFPE__EffectType enum size mismatch");
