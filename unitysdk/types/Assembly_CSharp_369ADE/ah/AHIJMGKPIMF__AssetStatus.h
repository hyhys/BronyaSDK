#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AHIJMGKPIMF__AssetStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74542u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AHIJMGKPIMF__AssetStatus : ::System::Int32 {
    NotLoad = 0,
    Loading = 1,
    Loaded = 2,
};
static_assert(sizeof(AHIJMGKPIMF__AssetStatus) == 0x4, "AHIJMGKPIMF__AssetStatus enum size mismatch");
