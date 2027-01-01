#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sp/SpringColliderType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct JNIKNNFPBEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49564u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPDOMNOHGJK = 0x0u;
    static constexpr ::std::size_t kField_DMMINDDMKGC = 0x4u;
    static constexpr ::std::size_t kField_MIFNGIMKFDN = 0x8u;
    static constexpr ::std::size_t kField_PIBGMMHDIFN = 0xCu;
    static constexpr ::std::size_t kField_NIDAPHBEMDE = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNIKNNFPBEJ_TypeDefinitionIndex = 49564u;
#pragma pack(push, 1)
struct JNIKNNFPBEJ {
    ::UnityChan::SpringColliderType MPDOMNOHGJK; // 0x0
    ::System::Single DMMINDDMKGC; // 0x4
    ::System::Single MIFNGIMKFDN; // 0x8
    ::UnityEngine::Vector3 PIBGMMHDIFN; // 0xC
    ::UnityEngine::Vector3 NIDAPHBEMDE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNIKNNFPBEJ) == 0x24, "JNIKNNFPBEJ size mismatch");
static_assert(offsetof(JNIKNNFPBEJ, MPDOMNOHGJK) == 0x0, "JNIKNNFPBEJ.MPDOMNOHGJK offset mismatch");
static_assert(offsetof(JNIKNNFPBEJ, DMMINDDMKGC) == 0x4, "JNIKNNFPBEJ.DMMINDDMKGC offset mismatch");
static_assert(offsetof(JNIKNNFPBEJ, MIFNGIMKFDN) == 0x8, "JNIKNNFPBEJ.MIFNGIMKFDN offset mismatch");
static_assert(offsetof(JNIKNNFPBEJ, PIBGMMHDIFN) == 0xC, "JNIKNNFPBEJ.PIBGMMHDIFN offset mismatch");
static_assert(offsetof(JNIKNNFPBEJ, NIDAPHBEMDE) == 0x18, "JNIKNNFPBEJ.NIDAPHBEMDE offset mismatch");
UNITYSDK_DIAG_POP
