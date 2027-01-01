#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkMultiPositionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46669u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkMultiPositionType : ::System::Int32 {
    MultiPositionType_SingleSource = 0,
    MultiPositionType_MultiSources = 1,
    MultiPositionType_MultiDirections = 2,
};
static_assert(sizeof(AkMultiPositionType) == 0x4, "AkMultiPositionType enum size mismatch");
