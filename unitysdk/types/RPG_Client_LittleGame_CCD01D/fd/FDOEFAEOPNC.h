#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FDOEFAEOPNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIFDKNFJPLL = 0x0u;
    static constexpr ::std::size_t kField_KOMIKOGFAMD = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDOEFAEOPNC_TypeDefinitionIndex = 44937u;
#pragma pack(push, 1)
struct FDOEFAEOPNC {
    ::System::UInt32 CIFDKNFJPLL; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* KOMIKOGFAMD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDOEFAEOPNC) == 0x10, "FDOEFAEOPNC size mismatch");
static_assert(offsetof(FDOEFAEOPNC, CIFDKNFJPLL) == 0x0, "FDOEFAEOPNC.CIFDKNFJPLL offset mismatch");
static_assert(offsetof(FDOEFAEOPNC, KOMIKOGFAMD) == 0x8, "FDOEFAEOPNC.KOMIKOGFAMD offset mismatch");
UNITYSDK_DIAG_POP
