#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OOMMPEPOGLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43916u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFLJHEMEBCO = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOMMPEPOGLL_TypeDefinitionIndex = 43916u;
#pragma pack(push, 1)
struct OOMMPEPOGLL {
    ::System::UInt32 JFLJHEMEBCO; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOMMPEPOGLL) == 0x4, "OOMMPEPOGLL size mismatch");
static_assert(offsetof(OOMMPEPOGLL, JFLJHEMEBCO) == 0x0, "OOMMPEPOGLL.JFLJHEMEBCO offset mismatch");
UNITYSDK_DIAG_POP
