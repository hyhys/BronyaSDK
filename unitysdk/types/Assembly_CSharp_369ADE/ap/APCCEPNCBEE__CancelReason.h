#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct APCCEPNCBEE__CancelReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68184u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class APCCEPNCBEE__CancelReason : ::System::Int32 {
    RecommendMismatch = 0,
    GotSpotLight = 1,
};
static_assert(sizeof(APCCEPNCBEE__CancelReason) == 0x4, "APCCEPNCBEE__CancelReason enum size mismatch");
