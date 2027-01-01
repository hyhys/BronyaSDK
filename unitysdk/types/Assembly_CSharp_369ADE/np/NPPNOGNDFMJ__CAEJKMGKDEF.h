#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NPPNOGNDFMJ__CAEJKMGKDEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63020u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x0u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__CAEJKMGKDEF_TypeDefinitionIndex = 63020u;
#pragma pack(push, 1)
struct NPPNOGNDFMJ__CAEJKMGKDEF {
    ::System::Int32 MBCACNKDMFG; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__CAEJKMGKDEF) == 0x10, "NPPNOGNDFMJ__CAEJKMGKDEF size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__CAEJKMGKDEF, MBCACNKDMFG) == 0x0, "NPPNOGNDFMJ__CAEJKMGKDEF.MBCACNKDMFG offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__CAEJKMGKDEF, GGKGFABFGFE) == 0x8, "NPPNOGNDFMJ__CAEJKMGKDEF.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
