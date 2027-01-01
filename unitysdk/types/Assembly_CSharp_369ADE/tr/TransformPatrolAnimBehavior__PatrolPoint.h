#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TransformPatrolAnimBehavior__AdditionalActio.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PATROLPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xF770460)
#define RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PATROLPOINT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF773580)

namespace RPG::Client {
namespace offsets {
struct TransformPatrolAnimBehavior__PatrolPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73520u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_StayTime = 0x14u;
    static constexpr ::std::size_t kField_AccelerationRange = 0x18u;
    static constexpr ::std::size_t kField_AccelerationPower = 0x20u;
    static constexpr ::std::size_t kField_AdditionalAction = 0x24u;
    static constexpr ::std::size_t kField_RelativeTranslation = 0x28u;
    static constexpr ::std::size_t kField_RelativeRotation = 0x34u;
    static constexpr ::std::size_t kField_RelativeScale = 0x40u;
    static constexpr ::std::size_t kField_LookAtPosition = 0x4Cu;
    static constexpr ::std::size_t kField_TriggerNode = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF770460u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF773580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformPatrolAnimBehavior__PatrolPoint_TypeDefinitionIndex = 73520u;
#pragma pack(push, 1)
class TransformPatrolAnimBehavior__PatrolPoint : public ::Il2CppObject {
public:
    ::System::Single Position; // 0x10
    ::System::Single StayTime; // 0x14
    ::UnityEngine::Vector2 AccelerationRange; // 0x18
    ::System::Single AccelerationPower; // 0x20
    ::RPG::Client::TransformPatrolAnimBehavior__AdditionalActionType AdditionalAction; // 0x24
    ::UnityEngine::Vector3 RelativeTranslation; // 0x28
    ::UnityEngine::Vector3 RelativeRotation; // 0x34
    ::UnityEngine::Vector3 RelativeScale; // 0x40
    ::UnityEngine::Vector3 LookAtPosition; // 0x4C
    ::UnityEngine::GameObject* TriggerNode; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF770460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PATROLPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PATROLPOINT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::TransformPatrolAnimBehavior__PatrolPoint*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF773580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::TransformPatrolAnimBehavior__PatrolPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PATROLPOINT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TransformPatrolAnimBehavior__PatrolPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMPATROLANIMBEHAVIOR_PATROLPOINT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformPatrolAnimBehavior__PatrolPoint) == 0x60, "TransformPatrolAnimBehavior__PatrolPoint size mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior__PatrolPoint, Position) == 0x10, "TransformPatrolAnimBehavior__PatrolPoint.Position offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior__PatrolPoint, StayTime) == 0x14, "TransformPatrolAnimBehavior__PatrolPoint.StayTime offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior__PatrolPoint, AccelerationRange) == 0x18, "TransformPatrolAnimBehavior__PatrolPoint.AccelerationRange offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior__PatrolPoint, AccelerationPower) == 0x20, "TransformPatrolAnimBehavior__PatrolPoint.AccelerationPower offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior__PatrolPoint, AdditionalAction) == 0x24, "TransformPatrolAnimBehavior__PatrolPoint.AdditionalAction offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior__PatrolPoint, RelativeTranslation) == 0x28, "TransformPatrolAnimBehavior__PatrolPoint.RelativeTranslation offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior__PatrolPoint, RelativeRotation) == 0x34, "TransformPatrolAnimBehavior__PatrolPoint.RelativeRotation offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior__PatrolPoint, RelativeScale) == 0x40, "TransformPatrolAnimBehavior__PatrolPoint.RelativeScale offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior__PatrolPoint, LookAtPosition) == 0x4C, "TransformPatrolAnimBehavior__PatrolPoint.LookAtPosition offset mismatch");
static_assert(offsetof(TransformPatrolAnimBehavior__PatrolPoint, TriggerNode) == 0x58, "TransformPatrolAnimBehavior__PatrolPoint.TriggerNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
