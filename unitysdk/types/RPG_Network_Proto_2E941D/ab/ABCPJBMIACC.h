#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ABCPJBMIACC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26329u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ABCPJBMIACC : ::System::Int32 {
    DELPNHAAFCN = 0,
    CNODJPIDHEM = 1,
    EJJPLJNLLNK = 2,
};
static_assert(sizeof(ABCPJBMIACC) == 0x4, "ABCPJBMIACC enum size mismatch");
