#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace UnityEngine {
namespace offsets {
struct ContactPoint2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5831u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Point = 0x0u;
    static constexpr ::std::size_t kField_m_Normal = 0x8u;
    static constexpr ::std::size_t kField_m_RelativeVelocity = 0x10u;
    static constexpr ::std::size_t kField_m_Separation = 0x18u;
    static constexpr ::std::size_t kField_m_NormalImpulse = 0x1Cu;
    static constexpr ::std::size_t kField_m_TangentImpulse = 0x20u;
    static constexpr ::std::size_t kField_m_Collider = 0x24u;
    static constexpr ::std::size_t kField_m_OtherCollider = 0x28u;
    static constexpr ::std::size_t kField_m_Rigidbody = 0x2Cu;
    static constexpr ::std::size_t kField_m_OtherRigidbody = 0x30u;
    static constexpr ::std::size_t kField_m_Enabled = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContactPoint2D_TypeDefinitionIndex = 5831u;
#pragma pack(push, 1)
struct ContactPoint2D {
    ::UnityEngine::Vector2 m_Point; // 0x0
    ::UnityEngine::Vector2 m_Normal; // 0x8
    ::UnityEngine::Vector2 m_RelativeVelocity; // 0x10
    ::System::Single m_Separation; // 0x18
    ::System::Single m_NormalImpulse; // 0x1C
    ::System::Single m_TangentImpulse; // 0x20
    ::System::Int32 m_Collider; // 0x24
    ::System::Int32 m_OtherCollider; // 0x28
    ::System::Int32 m_Rigidbody; // 0x2C
    ::System::Int32 m_OtherRigidbody; // 0x30
    ::System::Int32 m_Enabled; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContactPoint2D) == 0x38, "ContactPoint2D size mismatch");
static_assert(offsetof(ContactPoint2D, m_Point) == 0x0, "ContactPoint2D.m_Point offset mismatch");
static_assert(offsetof(ContactPoint2D, m_Normal) == 0x8, "ContactPoint2D.m_Normal offset mismatch");
static_assert(offsetof(ContactPoint2D, m_RelativeVelocity) == 0x10, "ContactPoint2D.m_RelativeVelocity offset mismatch");
static_assert(offsetof(ContactPoint2D, m_Separation) == 0x18, "ContactPoint2D.m_Separation offset mismatch");
static_assert(offsetof(ContactPoint2D, m_NormalImpulse) == 0x1C, "ContactPoint2D.m_NormalImpulse offset mismatch");
static_assert(offsetof(ContactPoint2D, m_TangentImpulse) == 0x20, "ContactPoint2D.m_TangentImpulse offset mismatch");
static_assert(offsetof(ContactPoint2D, m_Collider) == 0x24, "ContactPoint2D.m_Collider offset mismatch");
static_assert(offsetof(ContactPoint2D, m_OtherCollider) == 0x28, "ContactPoint2D.m_OtherCollider offset mismatch");
static_assert(offsetof(ContactPoint2D, m_Rigidbody) == 0x2C, "ContactPoint2D.m_Rigidbody offset mismatch");
static_assert(offsetof(ContactPoint2D, m_OtherRigidbody) == 0x30, "ContactPoint2D.m_OtherRigidbody offset mismatch");
static_assert(offsetof(ContactPoint2D, m_Enabled) == 0x34, "ContactPoint2D.m_Enabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
