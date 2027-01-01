#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PFIGIPFMDHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62717u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFIGIPFMDHO_TypeDefinitionIndex = 62717u;
#pragma pack(push, 1)
struct PFIGIPFMDHO {
    ::System::String* HFLDHJHJNCF; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFIGIPFMDHO) == 0x8, "PFIGIPFMDHO size mismatch");
static_assert(offsetof(PFIGIPFMDHO, HFLDHJHJNCF) == 0x0, "PFIGIPFMDHO.HFLDHJHJNCF offset mismatch");
UNITYSDK_DIAG_POP
