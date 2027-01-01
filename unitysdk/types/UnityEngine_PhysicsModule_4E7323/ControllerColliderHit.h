#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine {
namespace offsets {
struct ControllerColliderHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5321u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Controller = 0x10u;
    static constexpr ::std::size_t kField_m_Collider = 0x18u;
    static constexpr ::std::size_t kField_m_Point = 0x20u;
    static constexpr ::std::size_t kField_m_Normal = 0x2Cu;
    static constexpr ::std::size_t kField_m_MoveDirection = 0x38u;
    static constexpr ::std::size_t kField_m_MoveLength = 0x44u;
    static constexpr ::std::size_t kField_m_Push = 0x48u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ControllerColliderHit_TypeDefinitionIndex = 5321u;
#pragma pack(push, 1)
class ControllerColliderHit : public ::Il2CppObject {
public:
    ::UnityEngine::CharacterController* m_Controller; // 0x10
    ::UnityEngine::Collider* m_Collider; // 0x18
    ::UnityEngine::Vector3 m_Point; // 0x20
    ::UnityEngine::Vector3 m_Normal; // 0x2C
    ::UnityEngine::Vector3 m_MoveDirection; // 0x38
    ::System::Single m_MoveLength; // 0x44
    ::System::Int32 m_Push; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ControllerColliderHit) == 0x50, "ControllerColliderHit size mismatch");
static_assert(offsetof(ControllerColliderHit, m_Controller) == 0x10, "ControllerColliderHit.m_Controller offset mismatch");
static_assert(offsetof(ControllerColliderHit, m_Collider) == 0x18, "ControllerColliderHit.m_Collider offset mismatch");
static_assert(offsetof(ControllerColliderHit, m_Point) == 0x20, "ControllerColliderHit.m_Point offset mismatch");
static_assert(offsetof(ControllerColliderHit, m_Normal) == 0x2C, "ControllerColliderHit.m_Normal offset mismatch");
static_assert(offsetof(ControllerColliderHit, m_MoveDirection) == 0x38, "ControllerColliderHit.m_MoveDirection offset mismatch");
static_assert(offsetof(ControllerColliderHit, m_MoveLength) == 0x44, "ControllerColliderHit.m_MoveLength offset mismatch");
static_assert(offsetof(ControllerColliderHit, m_Push) == 0x48, "ControllerColliderHit.m_Push offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
