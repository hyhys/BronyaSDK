#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct DCAKMIABFMC__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78145u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_defaultStartPos = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCAKMIABFMC__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 78145u;
#pragma pack(push, 1)
struct DCAKMIABFMC__u_u_c_u_DisplayClass4_0 {
    ::DCAKMIABFMC* u_u_4_u_this; // 0x0
    ::UnityEngine::Vector3 defaultStartPos; // 0x8
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCAKMIABFMC__u_u_c_u_DisplayClass4_0) == 0x18, "DCAKMIABFMC__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(DCAKMIABFMC__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x0, "DCAKMIABFMC__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DCAKMIABFMC__u_u_c_u_DisplayClass4_0, defaultStartPos) == 0x8, "DCAKMIABFMC__u_u_c_u_DisplayClass4_0.defaultStartPos offset mismatch");
UNITYSDK_DIAG_POP
