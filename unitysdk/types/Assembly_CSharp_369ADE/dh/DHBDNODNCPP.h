#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace offsets {
struct DHBDNODNCPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86143u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKGGBEAELPE = 0x0u;
    static constexpr ::std::size_t kField_LBNGGJHIFJF = 0x8u;
    static constexpr ::std::size_t kField_OGGIPJKDAKN = 0x10u;
    static constexpr ::std::size_t kField_GDDDGJPLPPB = 0x18u;
    static constexpr ::std::size_t kField_LFJJFPHBOJL = 0x20u;
    static constexpr ::std::size_t kField_EBJCGDPCNCL = 0x28u;
    static constexpr ::std::size_t kField_MFJCOCDCLMD = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHBDNODNCPP_TypeDefinitionIndex = 86143u;
#pragma pack(push, 1)
struct DHBDNODNCPP {
    ::IMPIEEHBDPL* FKGGBEAELPE; // 0x0
    ::CBMMPGOFJCJ* LBNGGJHIFJF; // 0x8
    ::IEPOJDMCIDC* OGGIPJKDAKN; // 0x10
    ::LMJKDOMIBEF* GDDDGJPLPPB; // 0x18
    ::EFLLGIHDMHH* LFJJFPHBOJL; // 0x20
    ::DJBMGDMEDCN* EBJCGDPCNCL; // 0x28
    ::System::Threading::CancellationToken MFJCOCDCLMD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHBDNODNCPP) == 0x38, "DHBDNODNCPP size mismatch");
static_assert(offsetof(DHBDNODNCPP, FKGGBEAELPE) == 0x0, "DHBDNODNCPP.FKGGBEAELPE offset mismatch");
static_assert(offsetof(DHBDNODNCPP, LBNGGJHIFJF) == 0x8, "DHBDNODNCPP.LBNGGJHIFJF offset mismatch");
static_assert(offsetof(DHBDNODNCPP, OGGIPJKDAKN) == 0x10, "DHBDNODNCPP.OGGIPJKDAKN offset mismatch");
static_assert(offsetof(DHBDNODNCPP, GDDDGJPLPPB) == 0x18, "DHBDNODNCPP.GDDDGJPLPPB offset mismatch");
static_assert(offsetof(DHBDNODNCPP, LFJJFPHBOJL) == 0x20, "DHBDNODNCPP.LFJJFPHBOJL offset mismatch");
static_assert(offsetof(DHBDNODNCPP, EBJCGDPCNCL) == 0x28, "DHBDNODNCPP.EBJCGDPCNCL offset mismatch");
static_assert(offsetof(DHBDNODNCPP, MFJCOCDCLMD) == 0x30, "DHBDNODNCPP.MFJCOCDCLMD offset mismatch");
UNITYSDK_DIAG_POP
