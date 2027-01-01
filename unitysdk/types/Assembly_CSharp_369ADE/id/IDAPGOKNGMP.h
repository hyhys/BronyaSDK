#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IDAPGOKNGMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64642u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMKCPIJDAAA = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDAPGOKNGMP_TypeDefinitionIndex = 64642u;
#pragma pack(push, 1)
struct IDAPGOKNGMP {
    ::System::Boolean EMKCPIJDAAA; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDAPGOKNGMP) == 0x1, "IDAPGOKNGMP size mismatch");
static_assert(offsetof(IDAPGOKNGMP, EMKCPIJDAAA) == 0x0, "IDAPGOKNGMP.EMKCPIJDAAA offset mismatch");
UNITYSDK_DIAG_POP
