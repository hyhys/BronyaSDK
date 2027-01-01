#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EBHGKOEPPJI__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84476u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_deltaTime = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBHGKOEPPJI__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 84476u;
#pragma pack(push, 1)
struct EBHGKOEPPJI__u_u_c_u_DisplayClass10_0 {
    ::EBHGKOEPPJI* u_u_4_u_this; // 0x0
    ::System::Single deltaTime; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBHGKOEPPJI__u_u_c_u_DisplayClass10_0) == 0x10, "EBHGKOEPPJI__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(EBHGKOEPPJI__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x0, "EBHGKOEPPJI__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EBHGKOEPPJI__u_u_c_u_DisplayClass10_0, deltaTime) == 0x8, "EBHGKOEPPJI__u_u_c_u_DisplayClass10_0.deltaTime offset mismatch");
UNITYSDK_DIAG_POP
