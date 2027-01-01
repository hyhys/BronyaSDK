#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KLEFGGIHGMI__RegionBlockVisibilityStatusPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77269u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KLEFGGIHGMI__RegionBlockVisibilityStatusPriority : ::System::Int32 {
    Low = 0,
    Middle = 1,
    Max = 2,
};
static_assert(sizeof(KLEFGGIHGMI__RegionBlockVisibilityStatusPriority) == 0x4, "KLEFGGIHGMI__RegionBlockVisibilityStatusPriority enum size mismatch");
