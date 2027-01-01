#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

namespace offsets {
struct DPGIPECFINI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57593u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJKDAOHKOJI = 0x0u;
    static constexpr ::std::size_t kField_AOMAPCAKIOM = 0x1u;
    static constexpr ::std::size_t kField_OMPGJDLFHAG = 0x2u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPGIPECFINI_TypeDefinitionIndex = 57593u;
#pragma pack(push, 1)
struct DPGIPECFINI {
    ::System::Boolean AJKDAOHKOJI; // 0x0
    ::System::Boolean AOMAPCAKIOM; // 0x1
    ::RPG::GameCore::TeamTypeMask OMPGJDLFHAG; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPGIPECFINI) == 0x4, "DPGIPECFINI size mismatch");
static_assert(offsetof(DPGIPECFINI, AJKDAOHKOJI) == 0x0, "DPGIPECFINI.AJKDAOHKOJI offset mismatch");
static_assert(offsetof(DPGIPECFINI, AOMAPCAKIOM) == 0x1, "DPGIPECFINI.AOMAPCAKIOM offset mismatch");
static_assert(offsetof(DPGIPECFINI, OMPGJDLFHAG) == 0x2, "DPGIPECFINI.OMPGJDLFHAG offset mismatch");
UNITYSDK_DIAG_POP
