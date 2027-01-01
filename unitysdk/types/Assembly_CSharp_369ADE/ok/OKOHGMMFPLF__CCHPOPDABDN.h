#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OKOHGMMFPLF__CCHPOPDABDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74215u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCOGCLFHDNF = 0x0u;
    static constexpr ::std::size_t kField_DPBJJNJDKJL = 0x4u;
    static constexpr ::std::size_t kField_ACHILGIPGKL = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKOHGMMFPLF__CCHPOPDABDN_TypeDefinitionIndex = 74215u;
#pragma pack(push, 1)
struct OKOHGMMFPLF__CCHPOPDABDN {
    ::System::Int32 HCOGCLFHDNF; // 0x0
    ::System::Int32 DPBJJNJDKJL; // 0x4
    ::System::Int32 ACHILGIPGKL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKOHGMMFPLF__CCHPOPDABDN) == 0xC, "OKOHGMMFPLF__CCHPOPDABDN size mismatch");
static_assert(offsetof(OKOHGMMFPLF__CCHPOPDABDN, HCOGCLFHDNF) == 0x0, "OKOHGMMFPLF__CCHPOPDABDN.HCOGCLFHDNF offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__CCHPOPDABDN, DPBJJNJDKJL) == 0x4, "OKOHGMMFPLF__CCHPOPDABDN.DPBJJNJDKJL offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__CCHPOPDABDN, ACHILGIPGKL) == 0x8, "OKOHGMMFPLF__CCHPOPDABDN.ACHILGIPGKL offset mismatch");
UNITYSDK_DIAG_POP
