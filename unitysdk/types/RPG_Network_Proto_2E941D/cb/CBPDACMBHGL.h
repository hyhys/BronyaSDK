#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CBPDACMBHGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27024u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CBPDACMBHGL : ::System::Int32 {
    MMCGPCNJGCC = 0,
    CLKMDIEEDKJ = 1,
    BFFIPLJNMLB = 2,
};
static_assert(sizeof(CBPDACMBHGL) == 0x4, "CBPDACMBHGL enum size mismatch");
