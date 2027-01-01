#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct COBBNCGDBKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44658u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGFNIJPODOE = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COBBNCGDBKN_TypeDefinitionIndex = 44658u;
#pragma pack(push, 1)
struct COBBNCGDBKN {
    ::System::UInt32 KGFNIJPODOE; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COBBNCGDBKN) == 0x4, "COBBNCGDBKN size mismatch");
static_assert(offsetof(COBBNCGDBKN, KGFNIJPODOE) == 0x0, "COBBNCGDBKN.KGFNIJPODOE offset mismatch");
UNITYSDK_DIAG_POP
