#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CIOANIFBLCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72734u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGAPONEJADG = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIOANIFBLCN_TypeDefinitionIndex = 72734u;
#pragma pack(push, 1)
struct CIOANIFBLCN {
    ::System::Boolean KGAPONEJADG; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIOANIFBLCN) == 0x1, "CIOANIFBLCN size mismatch");
static_assert(offsetof(CIOANIFBLCN, KGAPONEJADG) == 0x0, "CIOANIFBLCN.KGAPONEJADG offset mismatch");
UNITYSDK_DIAG_POP
