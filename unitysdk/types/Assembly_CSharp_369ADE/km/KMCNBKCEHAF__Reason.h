#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KMCNBKCEHAF__Reason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62950u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KMCNBKCEHAF__Reason : ::System::Int32 {
    RegionStateChange = 0,
    EraFlipperDevice = 1,
    DynamicDeviceChange = 2,
};
static_assert(sizeof(KMCNBKCEHAF__Reason) == 0x4, "KMCNBKCEHAF__Reason enum size mismatch");
