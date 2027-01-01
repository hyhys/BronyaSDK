#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IJOJHIFMDCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43836u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCAEANLAGMB = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJOJHIFMDCN_TypeDefinitionIndex = 43836u;
#pragma pack(push, 1)
struct IJOJHIFMDCN {
    ::System::UInt32 JCAEANLAGMB; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJOJHIFMDCN) == 0x4, "IJOJHIFMDCN size mismatch");
static_assert(offsetof(IJOJHIFMDCN, JCAEANLAGMB) == 0x0, "IJOJHIFMDCN.JCAEANLAGMB offset mismatch");
UNITYSDK_DIAG_POP
