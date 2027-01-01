#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GDBHHBCMEFL__DKMIEFENKJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55634u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x0u;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDBHHBCMEFL__DKMIEFENKJJ_TypeDefinitionIndex = 55634u;
#pragma pack(push, 1)
struct GDBHHBCMEFL__DKMIEFENKJJ {
    ::System::String* DHMDAEKJENF; // 0x0
    ::System::Action* IMDLGFPMPEK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDBHHBCMEFL__DKMIEFENKJJ) == 0x10, "GDBHHBCMEFL__DKMIEFENKJJ size mismatch");
static_assert(offsetof(GDBHHBCMEFL__DKMIEFENKJJ, DHMDAEKJENF) == 0x0, "GDBHHBCMEFL__DKMIEFENKJJ.DHMDAEKJENF offset mismatch");
static_assert(offsetof(GDBHHBCMEFL__DKMIEFENKJJ, IMDLGFPMPEK) == 0x8, "GDBHHBCMEFL__DKMIEFENKJJ.IMDLGFPMPEK offset mismatch");
UNITYSDK_DIAG_POP
