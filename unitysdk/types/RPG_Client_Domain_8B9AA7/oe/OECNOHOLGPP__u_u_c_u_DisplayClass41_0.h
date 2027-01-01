#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OECNOHOLGPP__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43420u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_isOverlappedCellsChanged = 0x8u;
    static constexpr ::std::size_t kField_deltaUsedOverlapCount = 0xCu;
    static constexpr ::std::size_t kField_deltaCoveredCellCount = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OECNOHOLGPP__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 43420u;
#pragma pack(push, 1)
struct OECNOHOLGPP__u_u_c_u_DisplayClass41_0 {
    ::OECNOHOLGPP* u_u_4_u_this; // 0x0
    ::System::Boolean isOverlappedCellsChanged; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 deltaUsedOverlapCount; // 0xC
    ::System::Int32 deltaCoveredCellCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OECNOHOLGPP__u_u_c_u_DisplayClass41_0) == 0x18, "OECNOHOLGPP__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(OECNOHOLGPP__u_u_c_u_DisplayClass41_0, u_u_4_u_this) == 0x0, "OECNOHOLGPP__u_u_c_u_DisplayClass41_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OECNOHOLGPP__u_u_c_u_DisplayClass41_0, isOverlappedCellsChanged) == 0x8, "OECNOHOLGPP__u_u_c_u_DisplayClass41_0.isOverlappedCellsChanged offset mismatch");
static_assert(offsetof(OECNOHOLGPP__u_u_c_u_DisplayClass41_0, deltaUsedOverlapCount) == 0xC, "OECNOHOLGPP__u_u_c_u_DisplayClass41_0.deltaUsedOverlapCount offset mismatch");
static_assert(offsetof(OECNOHOLGPP__u_u_c_u_DisplayClass41_0, deltaCoveredCellCount) == 0x10, "OECNOHOLGPP__u_u_c_u_DisplayClass41_0.deltaCoveredCellCount offset mismatch");
UNITYSDK_DIAG_POP
