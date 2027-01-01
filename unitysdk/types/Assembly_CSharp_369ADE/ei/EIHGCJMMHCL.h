#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EIHGCJMMHCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59761u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDKECOPMIGB = 0x0u;
    static constexpr ::std::size_t kField_PKMDCDONHHN = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIHGCJMMHCL_TypeDefinitionIndex = 59761u;
#pragma pack(push, 1)
struct EIHGCJMMHCL {
    ::System::Boolean FDKECOPMIGB; // 0x0
    ::System::Boolean PKMDCDONHHN; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIHGCJMMHCL) == 0x2, "EIHGCJMMHCL size mismatch");
static_assert(offsetof(EIHGCJMMHCL, FDKECOPMIGB) == 0x0, "EIHGCJMMHCL.FDKECOPMIGB offset mismatch");
static_assert(offsetof(EIHGCJMMHCL, PKMDCDONHHN) == 0x1, "EIHGCJMMHCL.PKMDCDONHHN offset mismatch");
UNITYSDK_DIAG_POP
