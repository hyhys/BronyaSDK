#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KJPOADGEGJH__RF_IvyComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38673u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KJPOADGEGJH__RF_IvyComponent : ::System::Byte {
    RemainTimes = 1u,
    ConnectedEntityNetworkGuids = 2u,
    Max = 3u,
};
static_assert(sizeof(KJPOADGEGJH__RF_IvyComponent) == 0x1, "KJPOADGEGJH__RF_IvyComponent enum size mismatch");
