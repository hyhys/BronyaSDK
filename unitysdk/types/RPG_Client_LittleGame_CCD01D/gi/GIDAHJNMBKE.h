#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GIDAHJNMBKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44659u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLIPOMMLELN = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIDAHJNMBKE_TypeDefinitionIndex = 44659u;
#pragma pack(push, 1)
struct GIDAHJNMBKE {
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* LLIPOMMLELN; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIDAHJNMBKE) == 0x8, "GIDAHJNMBKE size mismatch");
static_assert(offsetof(GIDAHJNMBKE, LLIPOMMLELN) == 0x0, "GIDAHJNMBKE.LLIPOMMLELN offset mismatch");
UNITYSDK_DIAG_POP
