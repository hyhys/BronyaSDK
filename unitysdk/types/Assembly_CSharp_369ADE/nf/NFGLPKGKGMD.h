#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NFGLPKGKGMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51758u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFGLPKGKGMD_TypeDefinitionIndex = 51758u;
#pragma pack(push, 1)
class NFGLPKGKGMD : public ::Il2CppObject {
public:
    using EFLPIIKPBKP = ::NFGLPKGKGMD__EFLPIIKPBKP;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFGLPKGKGMD) == 0x10, "NFGLPKGKGMD size mismatch");
UNITYSDK_DIAG_POP
