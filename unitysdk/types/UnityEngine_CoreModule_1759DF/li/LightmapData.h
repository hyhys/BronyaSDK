#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LightmapData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4127u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Light = 0x10u;
    static constexpr ::std::size_t kField_m_Dir = 0x18u;
    static constexpr ::std::size_t kField_m_ShadowMask = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightmapData_TypeDefinitionIndex = 4127u;
#pragma pack(push, 1)
class LightmapData : public ::Il2CppObject {
public:
    ::UnityEngine::Texture2D* m_Light; // 0x10
    ::UnityEngine::Texture2D* m_Dir; // 0x18
    ::UnityEngine::Texture2D* m_ShadowMask; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightmapData) == 0x28, "LightmapData size mismatch");
static_assert(offsetof(LightmapData, m_Light) == 0x10, "LightmapData.m_Light offset mismatch");
static_assert(offsetof(LightmapData, m_Dir) == 0x18, "LightmapData.m_Dir offset mismatch");
static_assert(offsetof(LightmapData, m_ShadowMask) == 0x20, "LightmapData.m_ShadowMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
