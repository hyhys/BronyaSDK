#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CDABMABJFII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31561u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CDABMABJFII : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    FEHEGGCOKJH = 2,
    GGMPEGMEHPD = 4,
    MGBCAPIIKLM = 5,
    DILIGFNLNKE = 6,
    BOJIEINFLFF = 7,
};
static_assert(sizeof(CDABMABJFII) == 0x4, "CDABMABJFII enum size mismatch");
