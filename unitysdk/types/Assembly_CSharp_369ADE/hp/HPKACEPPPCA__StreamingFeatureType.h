#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HPKACEPPPCA__StreamingFeatureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77304u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HPKACEPPPCA__StreamingFeatureType : ::System::Int16 {
    Render = 0,
    Npc = 1,
    Prop = 2,
    Unknown = 3,
    Max = 4,
};
static_assert(sizeof(HPKACEPPPCA__StreamingFeatureType) == 0x2, "HPKACEPPPCA__StreamingFeatureType enum size mismatch");
