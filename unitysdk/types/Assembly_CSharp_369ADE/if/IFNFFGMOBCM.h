#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IFNFFGMOBCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56483u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOIIIOKMIIN = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFNFFGMOBCM_TypeDefinitionIndex = 56483u;
#pragma pack(push, 1)
struct IFNFFGMOBCM {
    ::System::Int32 NOIIIOKMIIN; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFNFFGMOBCM) == 0x4, "IFNFFGMOBCM size mismatch");
static_assert(offsetof(IFNFFGMOBCM, NOIIIOKMIIN) == 0x0, "IFNFFGMOBCM.NOIIIOKMIIN offset mismatch");
UNITYSDK_DIAG_POP
