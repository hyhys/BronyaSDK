#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace UnityEngine {
namespace offsets {
struct ColliderDistance2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5828u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PointA = 0x0u;
    static constexpr ::std::size_t kField_m_PointB = 0x8u;
    static constexpr ::std::size_t kField_m_Normal = 0x10u;
    static constexpr ::std::size_t kField_m_Distance = 0x18u;
    static constexpr ::std::size_t kField_m_IsValid = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColliderDistance2D_TypeDefinitionIndex = 5828u;
#pragma pack(push, 1)
struct ColliderDistance2D {
    ::UnityEngine::Vector2 m_PointA; // 0x0
    ::UnityEngine::Vector2 m_PointB; // 0x8
    ::UnityEngine::Vector2 m_Normal; // 0x10
    ::System::Single m_Distance; // 0x18
    ::System::Int32 m_IsValid; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColliderDistance2D) == 0x20, "ColliderDistance2D size mismatch");
static_assert(offsetof(ColliderDistance2D, m_PointA) == 0x0, "ColliderDistance2D.m_PointA offset mismatch");
static_assert(offsetof(ColliderDistance2D, m_PointB) == 0x8, "ColliderDistance2D.m_PointB offset mismatch");
static_assert(offsetof(ColliderDistance2D, m_Normal) == 0x10, "ColliderDistance2D.m_Normal offset mismatch");
static_assert(offsetof(ColliderDistance2D, m_Distance) == 0x18, "ColliderDistance2D.m_Distance offset mismatch");
static_assert(offsetof(ColliderDistance2D, m_IsValid) == 0x1C, "ColliderDistance2D.m_IsValid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
