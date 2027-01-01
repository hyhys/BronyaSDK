#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ELFCADKHIEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44985u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJJDEGOFMBP = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELFCADKHIEG_TypeDefinitionIndex = 44985u;
#pragma pack(push, 1)
struct ELFCADKHIEG {
    ::System::Boolean DJJDEGOFMBP; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELFCADKHIEG) == 0x1, "ELFCADKHIEG size mismatch");
static_assert(offsetof(ELFCADKHIEG, DJJDEGOFMBP) == 0x0, "ELFCADKHIEG.DJJDEGOFMBP offset mismatch");
UNITYSDK_DIAG_POP
