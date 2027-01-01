#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BAMLBDMAJJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64783u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMAJLPIFLNN = 0x0u;
    static constexpr ::std::size_t kField_GCIIENDDJLA = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAMLBDMAJJC_TypeDefinitionIndex = 64783u;
#pragma pack(push, 1)
struct BAMLBDMAJJC {
    ::System::Boolean IMAJLPIFLNN; // 0x0
    ::System::Boolean GCIIENDDJLA; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAMLBDMAJJC) == 0x2, "BAMLBDMAJJC size mismatch");
static_assert(offsetof(BAMLBDMAJJC, IMAJLPIFLNN) == 0x0, "BAMLBDMAJJC.IMAJLPIFLNN offset mismatch");
static_assert(offsetof(BAMLBDMAJJC, GCIIENDDJLA) == 0x1, "BAMLBDMAJJC.GCIIENDDJLA offset mismatch");
UNITYSDK_DIAG_POP
