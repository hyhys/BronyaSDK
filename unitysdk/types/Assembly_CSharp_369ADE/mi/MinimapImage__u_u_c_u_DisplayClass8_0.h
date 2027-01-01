#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct MinimapImage__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75868u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_radius = 0x8u;
    static constexpr ::std::size_t kField_center = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MinimapImage__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 75868u;
#pragma pack(push, 1)
struct MinimapImage__u_u_c_u_DisplayClass8_0 {
    ::RPG::Client::MinimapImage* u_u_4_u_this; // 0x0
    ::System::Single radius; // 0x8
    ::UnityEngine::Vector3 center; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MinimapImage__u_u_c_u_DisplayClass8_0) == 0x18, "MinimapImage__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(MinimapImage__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x0, "MinimapImage__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MinimapImage__u_u_c_u_DisplayClass8_0, radius) == 0x8, "MinimapImage__u_u_c_u_DisplayClass8_0.radius offset mismatch");
static_assert(offsetof(MinimapImage__u_u_c_u_DisplayClass8_0, center) == 0xC, "MinimapImage__u_u_c_u_DisplayClass8_0.center offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
