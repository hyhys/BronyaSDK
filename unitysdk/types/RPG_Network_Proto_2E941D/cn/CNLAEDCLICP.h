#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CNLAEDCLICP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33401u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CNLAEDCLICP : ::System::Int32 {
    MDPJCGEMOLG = 0,
    GBJIHFOIGHD = 1,
    BILKPNLJBFA = 2,
    CGIIKAHOIKL = 3,
};
static_assert(sizeof(CNLAEDCLICP) == 0x4, "CNLAEDCLICP enum size mismatch");
