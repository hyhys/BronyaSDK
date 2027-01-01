#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BEFIOALJIMP__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65210u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pathMap = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEFIOALJIMP__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 65210u;
#pragma pack(push, 1)
struct BEFIOALJIMP__u_u_c_u_DisplayClass4_0 {
    ::Il2CppDictionary<::System::String*, ::System::String*>* pathMap; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEFIOALJIMP__u_u_c_u_DisplayClass4_0) == 0x8, "BEFIOALJIMP__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(BEFIOALJIMP__u_u_c_u_DisplayClass4_0, pathMap) == 0x0, "BEFIOALJIMP__u_u_c_u_DisplayClass4_0.pathMap offset mismatch");
UNITYSDK_DIAG_POP
