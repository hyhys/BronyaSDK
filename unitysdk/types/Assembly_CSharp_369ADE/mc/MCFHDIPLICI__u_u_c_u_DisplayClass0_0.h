#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MCFHDIPLICI__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54272u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_node = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCFHDIPLICI__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 54272u;
#pragma pack(push, 1)
struct MCFHDIPLICI__u_u_c_u_DisplayClass0_0 {
    ::SimpleJSON::JSONNode* node; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCFHDIPLICI__u_u_c_u_DisplayClass0_0) == 0x8, "MCFHDIPLICI__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(MCFHDIPLICI__u_u_c_u_DisplayClass0_0, node) == 0x0, "MCFHDIPLICI__u_u_c_u_DisplayClass0_0.node offset mismatch");
UNITYSDK_DIAG_POP
