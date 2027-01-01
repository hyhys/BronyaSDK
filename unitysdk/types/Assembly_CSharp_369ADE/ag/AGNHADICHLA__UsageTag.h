#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AGNHADICHLA__UsageTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51444u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AGNHADICHLA__UsageTag : ::System::Int32 {
    EnvObjPrefab = 0,
    ExternalPrefab = 1,
    Count = 2,
};
static_assert(sizeof(AGNHADICHLA__UsageTag) == 0x4, "AGNHADICHLA__UsageTag enum size mismatch");
