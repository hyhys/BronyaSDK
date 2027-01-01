#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LDKPLFCLHFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58362u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOGBKDDMFBE = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDKPLFCLHFF_TypeDefinitionIndex = 58362u;
#pragma pack(push, 1)
struct LDKPLFCLHFF {
    ::System::UInt32 IOGBKDDMFBE; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDKPLFCLHFF) == 0x4, "LDKPLFCLHFF size mismatch");
static_assert(offsetof(LDKPLFCLHFF, IOGBKDDMFBE) == 0x0, "LDKPLFCLHFF.IOGBKDDMFBE offset mismatch");
UNITYSDK_DIAG_POP
