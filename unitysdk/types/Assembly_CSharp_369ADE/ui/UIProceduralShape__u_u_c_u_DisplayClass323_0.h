#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIProceduralShape__u_u_c_u_DisplayClass323_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76009u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pe = 0x0u;
    static constexpr ::std::size_t kField_n = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIProceduralShape__u_u_c_u_DisplayClass323_0_TypeDefinitionIndex = 76009u;
#pragma pack(push, 1)
struct UIProceduralShape__u_u_c_u_DisplayClass323_0 {
    ::Il2CppArray<::System::Single>* pe; // 0x0
    ::System::Int32 n; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIProceduralShape__u_u_c_u_DisplayClass323_0) == 0x10, "UIProceduralShape__u_u_c_u_DisplayClass323_0 size mismatch");
static_assert(offsetof(UIProceduralShape__u_u_c_u_DisplayClass323_0, pe) == 0x0, "UIProceduralShape__u_u_c_u_DisplayClass323_0.pe offset mismatch");
static_assert(offsetof(UIProceduralShape__u_u_c_u_DisplayClass323_0, n) == 0x8, "UIProceduralShape__u_u_c_u_DisplayClass323_0.n offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
