#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CHOEPDCHGMF__EFlexibleLimitSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59495u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CHOEPDCHGMF__EFlexibleLimitSource : ::System::Int32 {
    Base = 0,
    SystemDisable = 1,
    Feature = 2,
    Max = 3,
};
static_assert(sizeof(CHOEPDCHGMF__EFlexibleLimitSource) == 0x4, "CHOEPDCHGMF__EFlexibleLimitSource enum size mismatch");
