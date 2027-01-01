#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace offsets {
struct AFMGKIIDMJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85673u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x0u;
    static constexpr ::std::size_t kField_FKKMPFBKGNN = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFMGKIIDMJL_TypeDefinitionIndex = 85673u;
#pragma pack(push, 1)
struct AFMGKIIDMJL {
    ::System::UInt32 CEGOPEIKDLA; // 0x0
    ::UnityEngine::Vector2 FKKMPFBKGNN; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFMGKIIDMJL) == 0xC, "AFMGKIIDMJL size mismatch");
static_assert(offsetof(AFMGKIIDMJL, CEGOPEIKDLA) == 0x0, "AFMGKIIDMJL.CEGOPEIKDLA offset mismatch");
static_assert(offsetof(AFMGKIIDMJL, FKKMPFBKGNN) == 0x4, "AFMGKIIDMJL.FKKMPFBKGNN offset mismatch");
UNITYSDK_DIAG_POP
