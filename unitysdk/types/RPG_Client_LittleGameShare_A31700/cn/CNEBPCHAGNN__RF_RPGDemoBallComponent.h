#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CNEBPCHAGNN__RF_RPGDemoBallComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38767u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CNEBPCHAGNN__RF_RPGDemoBallComponent : ::System::Byte {
    Radius = 1u,
    IsAI = 2u,
    Max = 3u,
};
static_assert(sizeof(CNEBPCHAGNN__RF_RPGDemoBallComponent) == 0x1, "CNEBPCHAGNN__RF_RPGDemoBallComponent enum size mismatch");
