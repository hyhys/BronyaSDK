#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CurveEdgePointSetting.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveMoveDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB87770)
#define RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_GET_FREEZEROTATE_OFFSET UNITYSDK_OFFSET(0xEB87520)
#define RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_GET_ANIMATORREF_OFFSET UNITYSDK_OFFSET(0xEB87570)
#define RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_SET_ANIMATORREF_OFFSET UNITYSDK_OFFSET(0xEB87580)
#define RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_GET_CUSTOMDIRECTION_OFFSET UNITYSDK_OFFSET(0xEB87590)
#define RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_SET_CUSTOMDIRECTION_OFFSET UNITYSDK_OFFSET(0xEB875A0)
#define RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_ISINANIMIDLESTATE_OFFSET UNITYSDK_OFFSET(0xEB875B0)
#define RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB876C0)

namespace RPG::Client {
namespace offsets {
struct MonoCurveMovementObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71702u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uniqueName = 0x18u;
    static constexpr ::std::size_t kField_levelGraphConfigPath = 0x20u;
    static constexpr ::std::size_t kField_mover = 0x28u;
    static constexpr ::std::size_t kField_moverMotion = 0x30u;
    static constexpr ::std::size_t kField_freezeRotateX = 0x38u;
    static constexpr ::std::size_t kField_freezeRotateXValue = 0x3Cu;
    static constexpr ::std::size_t kField_freezeRotateY = 0x40u;
    static constexpr ::std::size_t kField_freezeRotateYValue = 0x44u;
    static constexpr ::std::size_t kField_freezeRotateZ = 0x48u;
    static constexpr ::std::size_t kField_freezeRotateZValue = 0x4Cu;
    static constexpr ::std::size_t kField_speed = 0x50u;
    static constexpr ::std::size_t kField_decalSpeedRatio = 0x54u;
    static constexpr ::std::size_t kField_length = 0x58u;
    static constexpr ::std::size_t kField_reverseDirection = 0x5Cu;
    static constexpr ::std::size_t kField_startPoint = 0x60u;
    static constexpr ::std::size_t kField_finishPoints = 0x70u;
    static constexpr ::std::size_t kField_logics = 0x78u;
    static constexpr ::std::size_t kField_positiveCollider = 0x80u;
    static constexpr ::std::size_t kField_negativeCollider = 0x88u;
    static constexpr ::std::size_t kField_moveDetectTriggeredLimitDistance = 0x90u;
    static constexpr ::std::size_t kField_moveDetectTrigger = 0x98u;
    static constexpr ::std::size_t kField_moveAllowTrigger = 0xA0u;
    static constexpr ::std::size_t kField_moveDisallowTrigger = 0xA8u;
    static constexpr ::std::size_t kField_useCustomTrigger = 0xB0u;
    static constexpr ::std::size_t kField_triggerInfo = 0xB8u;
    static constexpr ::std::size_t kField_animStateIdleName = 0xC0u;
    static constexpr ::std::size_t kField_m_AnimatorRef_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_CustomDirection_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_HGFEMDBFDBO = 0xD4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB87770u;
    static constexpr ::std::uintptr_t kRva_get_FreezeRotate = 0xEB87520u;
    static constexpr ::std::uintptr_t kRva_get_AnimatorRef = 0xEB87570u;
    static constexpr ::std::uintptr_t kRva_set_AnimatorRef = 0xEB87580u;
    static constexpr ::std::uintptr_t kRva_get_CustomDirection = 0xEB87590u;
    static constexpr ::std::uintptr_t kRva_set_CustomDirection = 0xEB875A0u;
    static constexpr ::std::uintptr_t kRva_IsInAnimIdleState = 0xEB875B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB876C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveMovementObject_TypeDefinitionIndex = 71702u;
#pragma pack(push, 1)
class MonoCurveMovementObject : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* uniqueName; // 0x18
    ::System::String* levelGraphConfigPath; // 0x20
    ::UnityEngine::Transform* mover; // 0x28
    ::UnityEngine::Transform* moverMotion; // 0x30
    ::System::Boolean freezeRotateX; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single freezeRotateXValue; // 0x3C
    ::System::Boolean freezeRotateY; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single freezeRotateYValue; // 0x44
    ::System::Boolean freezeRotateZ; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single freezeRotateZValue; // 0x4C
    ::System::Single speed; // 0x50
    ::System::Single decalSpeedRatio; // 0x54
    ::System::Single length; // 0x58
    ::System::Boolean reverseDirection; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::RPG::Client::CurveEdgePointSetting startPoint; // 0x60
    ::Il2CppList<::RPG::Client::CurveEdgePointSetting>* finishPoints; // 0x70
    ::Il2CppArray<::RPG::Client::MonoCurveMovableObjectLogic*>* logics; // 0x78
    ::UnityEngine::Collider* positiveCollider; // 0x80
    ::UnityEngine::Collider* negativeCollider; // 0x88
    ::System::Single moveDetectTriggeredLimitDistance; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::UnityEngine::Collider* moveDetectTrigger; // 0x98
    ::UnityEngine::Collider* moveAllowTrigger; // 0xA0
    ::UnityEngine::Collider* moveDisallowTrigger; // 0xA8
    ::System::Boolean useCustomTrigger; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::RPG::GameCore::OptionTriggerInfo* triggerInfo; // 0xB8
    ::System::String* animStateIdleName; // 0xC0
    ::UnityEngine::Animator* m_AnimatorRef_k_u_BackingField; // 0xC8
    ::RPG::Client::ECurveMoveDirection m_CustomDirection_k_u_BackingField; // 0xD0
    ::System::Int32 HGFEMDBFDBO; // 0xD4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB87770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FreezeRotate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreezeRotate { static constexpr ::std::uintptr_t rva = 0xEB87520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreezeRotate"; using Fn = Fn_get_FreezeRotate; };
    ::System::Boolean get_FreezeRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_GET_FREEZEROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_GET_FREEZEROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimatorRef = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorRef { static constexpr ::std::uintptr_t rva = 0xEB87570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatorRef"; using Fn = Fn_get_AnimatorRef; };
    ::UnityEngine::Animator* get_AnimatorRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_GET_ANIMATORREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_GET_ANIMATORREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimatorRef = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_set_AnimatorRef { static constexpr ::std::uintptr_t rva = 0xEB87580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimatorRef"; using Fn = Fn_set_AnimatorRef; };
    ::System::Void set_AnimatorRef(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_SET_ANIMATORREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_SET_ANIMATORREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomDirection = ::RPG::Client::ECurveMoveDirection (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomDirection { static constexpr ::std::uintptr_t rva = 0xEB87590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomDirection"; using Fn = Fn_get_CustomDirection; };
    ::RPG::Client::ECurveMoveDirection get_CustomDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_GET_CUSTOMDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ECurveMoveDirection (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_GET_CUSTOMDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomDirection = ::System::Void (*)(void*, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*);
    struct Hook_set_CustomDirection { static constexpr ::std::uintptr_t rva = 0xEB875A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomDirection"; using Fn = Fn_set_CustomDirection; };
    ::System::Void set_CustomDirection(::RPG::Client::ECurveMoveDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_SET_CUSTOMDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_SET_CUSTOMDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInAnimIdleState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInAnimIdleState { static constexpr ::std::uintptr_t rva = 0xEB875B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInAnimIdleState"; using Fn = Fn_IsInAnimIdleState; };
    ::System::Boolean IsInAnimIdleState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_ISINANIMIDLESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_ISINANIMIDLESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB876C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTOBJECT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveMovementObject) == 0xD8, "MonoCurveMovementObject size mismatch");
static_assert(offsetof(MonoCurveMovementObject, uniqueName) == 0x18, "MonoCurveMovementObject.uniqueName offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, levelGraphConfigPath) == 0x20, "MonoCurveMovementObject.levelGraphConfigPath offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, mover) == 0x28, "MonoCurveMovementObject.mover offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, moverMotion) == 0x30, "MonoCurveMovementObject.moverMotion offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, freezeRotateX) == 0x38, "MonoCurveMovementObject.freezeRotateX offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, freezeRotateXValue) == 0x3C, "MonoCurveMovementObject.freezeRotateXValue offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, freezeRotateY) == 0x40, "MonoCurveMovementObject.freezeRotateY offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, freezeRotateYValue) == 0x44, "MonoCurveMovementObject.freezeRotateYValue offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, freezeRotateZ) == 0x48, "MonoCurveMovementObject.freezeRotateZ offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, freezeRotateZValue) == 0x4C, "MonoCurveMovementObject.freezeRotateZValue offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, speed) == 0x50, "MonoCurveMovementObject.speed offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, decalSpeedRatio) == 0x54, "MonoCurveMovementObject.decalSpeedRatio offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, length) == 0x58, "MonoCurveMovementObject.length offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, reverseDirection) == 0x5C, "MonoCurveMovementObject.reverseDirection offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, startPoint) == 0x60, "MonoCurveMovementObject.startPoint offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, finishPoints) == 0x70, "MonoCurveMovementObject.finishPoints offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, logics) == 0x78, "MonoCurveMovementObject.logics offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, positiveCollider) == 0x80, "MonoCurveMovementObject.positiveCollider offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, negativeCollider) == 0x88, "MonoCurveMovementObject.negativeCollider offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, moveDetectTriggeredLimitDistance) == 0x90, "MonoCurveMovementObject.moveDetectTriggeredLimitDistance offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, moveDetectTrigger) == 0x98, "MonoCurveMovementObject.moveDetectTrigger offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, moveAllowTrigger) == 0xA0, "MonoCurveMovementObject.moveAllowTrigger offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, moveDisallowTrigger) == 0xA8, "MonoCurveMovementObject.moveDisallowTrigger offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, useCustomTrigger) == 0xB0, "MonoCurveMovementObject.useCustomTrigger offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, triggerInfo) == 0xB8, "MonoCurveMovementObject.triggerInfo offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, animStateIdleName) == 0xC0, "MonoCurveMovementObject.animStateIdleName offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, m_AnimatorRef_k_u_BackingField) == 0xC8, "MonoCurveMovementObject.m_AnimatorRef_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, m_CustomDirection_k_u_BackingField) == 0xD0, "MonoCurveMovementObject.m_CustomDirection_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoCurveMovementObject, HGFEMDBFDBO) == 0xD4, "MonoCurveMovementObject.HGFEMDBFDBO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
