#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/km/KMMGJIFCBHL.h"

namespace offsets {
struct OKOHGMMFPLF__ABNMEPJIDHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74214u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMIOENINDJA = 0x0u;
    static constexpr ::std::size_t kField_DPBJJNJDKJL = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKOHGMMFPLF__ABNMEPJIDHO_TypeDefinitionIndex = 74214u;
#pragma pack(push, 1)
struct OKOHGMMFPLF__ABNMEPJIDHO {
    ::KMMGJIFCBHL AMIOENINDJA; // 0x0
    ::System::Int32 DPBJJNJDKJL; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKOHGMMFPLF__ABNMEPJIDHO) == 0x18, "OKOHGMMFPLF__ABNMEPJIDHO size mismatch");
static_assert(offsetof(OKOHGMMFPLF__ABNMEPJIDHO, AMIOENINDJA) == 0x0, "OKOHGMMFPLF__ABNMEPJIDHO.AMIOENINDJA offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__ABNMEPJIDHO, DPBJJNJDKJL) == 0x10, "OKOHGMMFPLF__ABNMEPJIDHO.DPBJJNJDKJL offset mismatch");
UNITYSDK_DIAG_POP
