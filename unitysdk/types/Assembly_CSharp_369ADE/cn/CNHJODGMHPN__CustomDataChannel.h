#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CNHJODGMHPN__CustomDataChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CNHJODGMHPN__CustomDataChannel : ::System::Int32 {
    None = 0,
    CustomDataX = 1,
    CustomDataY = 2,
    CustomDataZ = 4,
    CustomDataW = 8,
};
static_assert(sizeof(CNHJODGMHPN__CustomDataChannel) == 0x4, "CNHJODGMHPN__CustomDataChannel enum size mismatch");
