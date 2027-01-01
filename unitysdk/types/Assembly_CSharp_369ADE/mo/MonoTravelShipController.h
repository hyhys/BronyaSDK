#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AgentCurveNavigationParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC78EF0)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC783B0)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xEC78460)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_ONBIND_OFFSET UNITYSDK_OFFSET(0xEC78780)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_ONUNBIND_OFFSET UNITYSDK_OFFSET(0xEC788C0)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xEC78A20)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_CBEGCIOKLFG_OFFSET UNITYSDK_OFFSET(0xEC78D10)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_MAXRIGIDBODYROTPITCH_OFFSET UNITYSDK_OFFSET(0xEC78DC0)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_MONOAVATAR_OFFSET UNITYSDK_OFFSET(0xEC78DD0)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_MONOAVATAR_OFFSET UNITYSDK_OFFSET(0xEC78DE0)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_ENABLEFORCE_OFFSET UNITYSDK_OFFSET(0xEC78DF0)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_ENABLEFORCE_OFFSET UNITYSDK_OFFSET(0xEC78E00)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_PROXY_OFFSET UNITYSDK_OFFSET(0xEC78E10)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_PROXY_OFFSET UNITYSDK_OFFSET(0xEC78E20)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_MOVEPROXY_OFFSET UNITYSDK_OFFSET(0xEC78E30)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_DEFAULTROTATEPITCH_OFFSET UNITYSDK_OFFSET(0xEC78EB0)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_DEFAULTROTATEPITCH_OFFSET UNITYSDK_OFFSET(0xEC78EC0)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_DEFAULTROTATEROLLFLAG_OFFSET UNITYSDK_OFFSET(0xEC78ED0)
#define RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_DEFAULTROTATEROLLFLAG_OFFSET UNITYSDK_OFFSET(0xEC78EE0)

namespace RPG::Client {
namespace offsets {
struct MonoTravelShipController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71938u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable8Direction = 0x18u;
    static constexpr ::std::size_t kField_VerticalInputLimit = 0x1Cu;
    static constexpr ::std::size_t kField_HorizontalInputLimit = 0x20u;
    static constexpr ::std::size_t kField_NavigationParams = 0x24u;
    static constexpr ::std::size_t kField_NavigationPreSteerAngle = 0x2Cu;
    static constexpr ::std::size_t kField_NavigationPreSteerSpeedRatio = 0x30u;
    static constexpr ::std::size_t kField_NavigationPreSteerBeginWaitTime = 0x34u;
    static constexpr ::std::size_t kField_NavigationPreSteerEndWaitTime = 0x38u;
    static constexpr ::std::size_t kField_NavigationRotateRollLimitAngle = 0x3Cu;
    static constexpr ::std::size_t kField_NavigationEventName = 0x40u;
    static constexpr ::std::size_t kField_arriveAttachPoint = 0x48u;
    static constexpr ::std::size_t kField_force = 0x50u;
    static constexpr ::std::size_t kField_drag = 0x54u;
    static constexpr ::std::size_t kField_rigidbodyMaxRotPitch = 0x58u;
    static constexpr ::std::size_t kField_rigidbodyMoveSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_rigidbodyRotateSpeed = 0x60u;
    static constexpr ::std::size_t kField_rotateRollCurve = 0x68u;
    static constexpr ::std::size_t kField_recoverRollCurve = 0x70u;
    static constexpr ::std::size_t kField_maxRotateRollAngle = 0x78u;
    static constexpr ::std::size_t kField_rotateRollSpeed = 0x7Cu;
    static constexpr ::std::size_t kField_recoverRollSpeed = 0x80u;
    static constexpr ::std::size_t kField_inputRollMapCurve = 0x88u;
    static constexpr ::std::size_t kField_inputPitchMapCurve = 0x90u;
    static constexpr ::std::size_t kField_DefaultEventName = 0x98u;
    static constexpr ::std::size_t kField_DefaultIdleRotYawSpeed = 0xA0u;
    static constexpr ::std::size_t kField_DefaultMoveRotYawSpeed = 0xA4u;
    static constexpr ::std::size_t kField_DefaultMaxRotPitch = 0xA8u;
    static constexpr ::std::size_t kField_DefaultMaxRotPitchSpeed = 0xACu;
    static constexpr ::std::size_t kField_DefaultMaxRotPitchRecoverSpeed = 0xB0u;
    static constexpr ::std::size_t kField_DefaultMaxRotPitchAccel = 0xB4u;
    static constexpr ::std::size_t kField_DefaultMaxRotPitchDecel = 0xB8u;
    static constexpr ::std::size_t kField_DefaultIdleMaxRotPitch = 0xBCu;
    static constexpr ::std::size_t kField_DefaultIdleMaxRotPitchSpeed = 0xC0u;
    static constexpr ::std::size_t kField_DefaultIdleMaxRotPitchRecoverSpeed = 0xC4u;
    static constexpr ::std::size_t kField_DefaultIdleMaxRotPitchAccel = 0xC8u;
    static constexpr ::std::size_t kField_DefaultIdleMaxRotPitchDecel = 0xCCu;
    static constexpr ::std::size_t kField_DefaultMoveAcceleration = 0xD0u;
    static constexpr ::std::size_t kField_DefaultMoveDeceleration = 0xD4u;
    static constexpr ::std::size_t kField_DefaultMoveMaxSpeed = 0xD8u;
    static constexpr ::std::size_t kField_SprintRotYawSpeed = 0xDCu;
    static constexpr ::std::size_t kField_SprintMaxRotPitch = 0xE0u;
    static constexpr ::std::size_t kField_SprintMaxRotPitchSpeed = 0xE4u;
    static constexpr ::std::size_t kField_SprintMaxRotPitchRecoverSpeed = 0xE8u;
    static constexpr ::std::size_t kField_SprintMaxRotPitchAccel = 0xECu;
    static constexpr ::std::size_t kField_SprintMaxRotPitchDecel = 0xF0u;
    static constexpr ::std::size_t kField_SprintMoveAcceleration = 0xF4u;
    static constexpr ::std::size_t kField_SprintMoveDeceleration = 0xF8u;
    static constexpr ::std::size_t kField_SprintMoveMaxSpeed = 0xFCu;
    static constexpr ::std::size_t kField_SprintDuration = 0x100u;
    static constexpr ::std::size_t kField_SprintCooldownTime = 0x104u;
    static constexpr ::std::size_t kField_SprintEventName = 0x108u;
    static constexpr ::std::size_t kField_PowerSprintMaxRotPitch = 0x110u;
    static constexpr ::std::size_t kField_PowerSprintMaxRotPitchSpeed = 0x114u;
    static constexpr ::std::size_t kField_PowerSprintMaxRotPitchRecoverSpeed = 0x118u;
    static constexpr ::std::size_t kField_PowerSprintMaxRotPitchAccel = 0x11Cu;
    static constexpr ::std::size_t kField_PowerSprintMaxRotPitchDecel = 0x120u;
    static constexpr ::std::size_t kField_PowerSprintMoveAcceleration = 0x124u;
    static constexpr ::std::size_t kField_PowerSprintMoveDeceleration = 0x128u;
    static constexpr ::std::size_t kField_PowerSprintMoveMaxSpeed = 0x12Cu;
    static constexpr ::std::size_t kField_PowerSprintEventName = 0x130u;
    static constexpr ::std::size_t kField_NavigateMaxRotPitch = 0x138u;
    static constexpr ::std::size_t kField_NavigateMaxRotPitchSpeed = 0x13Cu;
    static constexpr ::std::size_t kField_NavigateMaxRotPitchRecoverSpeed = 0x140u;
    static constexpr ::std::size_t kField_NavigateMaxRotPitchAccel = 0x144u;
    static constexpr ::std::size_t kField_NavigateMaxRotPitchDecel = 0x148u;
    static constexpr ::std::size_t kField_NavigateFailEventName = 0x150u;
    static constexpr ::std::size_t kField_m_MonoAvatar_k_u_BackingField = 0x158u;
    static constexpr ::std::size_t kField_m_EnableForce_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_Proxy_k_u_BackingField = 0x168u;
    static constexpr ::std::size_t kField_m_DefaultRotatePitch_k_u_BackingField = 0x170u;
    static constexpr ::std::size_t kField_m_DefaultRotateRollFlag_k_u_BackingField = 0x174u;
    static constexpr ::std::size_t kField_LPHGKKIJBGL = 0x178u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC78EF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC783B0u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xEC78460u;
    static constexpr ::std::uintptr_t kRva_OnBind = 0xEC78780u;
    static constexpr int kSlot_OnBind = 4;
    static constexpr ::std::uintptr_t kRva_OnUnbind = 0xEC788C0u;
    static constexpr int kSlot_OnUnbind = 5;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xEC78A20u;
    static constexpr int kSlot_OnUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CBEGCIOKLFG = 0xEC78D10u;
    static constexpr ::std::uintptr_t kRva_get_MaxRigidbodyRotPitch = 0xEC78DC0u;
    static constexpr int kSlot_get_MaxRigidbodyRotPitch = 11;
    static constexpr ::std::uintptr_t kRva_get_MonoAvatar = 0xEC78DD0u;
    static constexpr ::std::uintptr_t kRva_set_MonoAvatar = 0xEC78DE0u;
    static constexpr ::std::uintptr_t kRva_get_EnableForce = 0xEC78DF0u;
    static constexpr int kSlot_get_EnableForce = 7;
    static constexpr ::std::uintptr_t kRva_set_EnableForce = 0xEC78E00u;
    static constexpr int kSlot_set_EnableForce = 8;
    static constexpr ::std::uintptr_t kRva_get_Proxy = 0xEC78E10u;
    static constexpr int kSlot_get_Proxy = 9;
    static constexpr ::std::uintptr_t kRva_set_Proxy = 0xEC78E20u;
    static constexpr int kSlot_set_Proxy = 10;
    static constexpr ::std::uintptr_t kRva_get_MoveProxy = 0xEC78E30u;
    static constexpr ::std::uintptr_t kRva_get_DefaultRotatePitch = 0xEC78EB0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultRotatePitch = 0xEC78EC0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultRotateRollFlag = 0xEC78ED0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultRotateRollFlag = 0xEC78EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTravelShipController_TypeDefinitionIndex = 71938u;
#pragma pack(push, 1)
class MonoTravelShipController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean Enable8Direction; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single VerticalInputLimit; // 0x1C
    ::System::Single HorizontalInputLimit; // 0x20
    ::RPGTools::Octree::Agent::AgentCurveNavigationParams NavigationParams; // 0x24
    ::System::Single NavigationPreSteerAngle; // 0x2C
    ::System::Single NavigationPreSteerSpeedRatio; // 0x30
    ::System::Single NavigationPreSteerBeginWaitTime; // 0x34
    ::System::Single NavigationPreSteerEndWaitTime; // 0x38
    ::System::Single NavigationRotateRollLimitAngle; // 0x3C
    ::System::String* NavigationEventName; // 0x40
    ::System::String* arriveAttachPoint; // 0x48
    ::System::Single force; // 0x50
    ::System::Single drag; // 0x54
    ::System::Single rigidbodyMaxRotPitch; // 0x58
    ::System::Single rigidbodyMoveSpeed; // 0x5C
    ::System::Single rigidbodyRotateSpeed; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::AnimationCurve* rotateRollCurve; // 0x68
    ::UnityEngine::AnimationCurve* recoverRollCurve; // 0x70
    ::System::Single maxRotateRollAngle; // 0x78
    ::System::Single rotateRollSpeed; // 0x7C
    ::System::Single recoverRollSpeed; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::AnimationCurve* inputRollMapCurve; // 0x88
    ::UnityEngine::AnimationCurve* inputPitchMapCurve; // 0x90
    ::System::String* DefaultEventName; // 0x98
    ::System::Single DefaultIdleRotYawSpeed; // 0xA0
    ::System::Single DefaultMoveRotYawSpeed; // 0xA4
    ::System::Single DefaultMaxRotPitch; // 0xA8
    ::System::Single DefaultMaxRotPitchSpeed; // 0xAC
    ::System::Single DefaultMaxRotPitchRecoverSpeed; // 0xB0
    ::System::Single DefaultMaxRotPitchAccel; // 0xB4
    ::System::Single DefaultMaxRotPitchDecel; // 0xB8
    ::System::Single DefaultIdleMaxRotPitch; // 0xBC
    ::System::Single DefaultIdleMaxRotPitchSpeed; // 0xC0
    ::System::Single DefaultIdleMaxRotPitchRecoverSpeed; // 0xC4
    ::System::Single DefaultIdleMaxRotPitchAccel; // 0xC8
    ::System::Single DefaultIdleMaxRotPitchDecel; // 0xCC
    ::System::Single DefaultMoveAcceleration; // 0xD0
    ::System::Single DefaultMoveDeceleration; // 0xD4
    ::System::Single DefaultMoveMaxSpeed; // 0xD8
    ::System::Single SprintRotYawSpeed; // 0xDC
    ::System::Single SprintMaxRotPitch; // 0xE0
    ::System::Single SprintMaxRotPitchSpeed; // 0xE4
    ::System::Single SprintMaxRotPitchRecoverSpeed; // 0xE8
    ::System::Single SprintMaxRotPitchAccel; // 0xEC
    ::System::Single SprintMaxRotPitchDecel; // 0xF0
    ::System::Single SprintMoveAcceleration; // 0xF4
    ::System::Single SprintMoveDeceleration; // 0xF8
    ::System::Single SprintMoveMaxSpeed; // 0xFC
    ::System::Single SprintDuration; // 0x100
    ::System::Single SprintCooldownTime; // 0x104
    ::System::String* SprintEventName; // 0x108
    ::System::Single PowerSprintMaxRotPitch; // 0x110
    ::System::Single PowerSprintMaxRotPitchSpeed; // 0x114
    ::System::Single PowerSprintMaxRotPitchRecoverSpeed; // 0x118
    ::System::Single PowerSprintMaxRotPitchAccel; // 0x11C
    ::System::Single PowerSprintMaxRotPitchDecel; // 0x120
    ::System::Single PowerSprintMoveAcceleration; // 0x124
    ::System::Single PowerSprintMoveDeceleration; // 0x128
    ::System::Single PowerSprintMoveMaxSpeed; // 0x12C
    ::System::String* PowerSprintEventName; // 0x130
    ::System::Single NavigateMaxRotPitch; // 0x138
    ::System::Single NavigateMaxRotPitchSpeed; // 0x13C
    ::System::Single NavigateMaxRotPitchRecoverSpeed; // 0x140
    ::System::Single NavigateMaxRotPitchAccel; // 0x144
    ::System::Single NavigateMaxRotPitchDecel; // 0x148
    ::std::uint8_t _pad_0x14C[0x4];
    ::System::String* NavigateFailEventName; // 0x150
    ::RPG::Client::CharacterMonoAvatar* m_MonoAvatar_k_u_BackingField; // 0x158
    ::System::Boolean m_EnableForce_k_u_BackingField; // 0x160
    ::std::uint8_t _pad_0x161[0x7];
    ::NOBBAHKMNDK* m_Proxy_k_u_BackingField; // 0x168
    ::System::Single m_DefaultRotatePitch_k_u_BackingField; // 0x170
    ::System::Single m_DefaultRotateRollFlag_k_u_BackingField; // 0x174
    ::CJEGMKBNMHG* LPHGKKIJBGL; // 0x178
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC78EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC783B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xEC78460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBind { static constexpr ::std::uintptr_t rva = 0xEC78780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBind"; using Fn = Fn_OnBind; };
    ::System::Void OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUnbind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnbind { static constexpr ::std::uintptr_t rva = 0xEC788C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUnbind"; using Fn = Fn_OnUnbind; };
    ::System::Void OnUnbind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_ONUNBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_ONUNBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnbind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xEC78A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CBEGCIOKLFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBEGCIOKLFG { static constexpr ::std::uintptr_t rva = 0xEC78D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBEGCIOKLFG"; using Fn = Fn_CBEGCIOKLFG; };
    ::System::Void CBEGCIOKLFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_CBEGCIOKLFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_CBEGCIOKLFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRigidbodyRotPitch = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRigidbodyRotPitch { static constexpr ::std::uintptr_t rva = 0xEC78DC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MaxRigidbodyRotPitch"; using Fn = Fn_get_MaxRigidbodyRotPitch; };
    ::System::Single get_MaxRigidbodyRotPitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_MAXRIGIDBODYROTPITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_MAXRIGIDBODYROTPITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_MaxRigidbodyRotPitch() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MonoAvatar = ::RPG::Client::CharacterMonoAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonoAvatar { static constexpr ::std::uintptr_t rva = 0xEC78DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonoAvatar"; using Fn = Fn_get_MonoAvatar; };
    ::RPG::Client::CharacterMonoAvatar* get_MonoAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_MONOAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CharacterMonoAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_MONOAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonoAvatar = ::System::Void (*)(void*, ::RPG::Client::CharacterMonoAvatar*, const ::MethodInfo*);
    struct Hook_set_MonoAvatar { static constexpr ::std::uintptr_t rva = 0xEC78DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonoAvatar"; using Fn = Fn_set_MonoAvatar; };
    ::System::Void set_MonoAvatar(::RPG::Client::CharacterMonoAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_MONOAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterMonoAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_MONOAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableForce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableForce { static constexpr ::std::uintptr_t rva = 0xEC78DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EnableForce"; using Fn = Fn_get_EnableForce; };
    ::System::Boolean get_EnableForce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_ENABLEFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_ENABLEFORCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_EnableForce() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_EnableForce = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableForce { static constexpr ::std::uintptr_t rva = 0xEC78E00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_EnableForce"; using Fn = Fn_set_EnableForce; };
    ::System::Void set_EnableForce(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_ENABLEFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_ENABLEFORCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EnableForce(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_Proxy = ::NOBBAHKMNDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proxy { static constexpr ::std::uintptr_t rva = 0xEC78E10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Proxy"; using Fn = Fn_get_Proxy; };
    ::NOBBAHKMNDK* get_Proxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_PROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOBBAHKMNDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_PROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NOBBAHKMNDK* CallVirtual_get_Proxy() {
        return ::unitysdk::invoke_virtual<::NOBBAHKMNDK*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Proxy = ::System::Void (*)(void*, ::NOBBAHKMNDK*, const ::MethodInfo*);
    struct Hook_set_Proxy { static constexpr ::std::uintptr_t rva = 0xEC78E20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_Proxy"; using Fn = Fn_set_Proxy; };
    ::System::Void set_Proxy(::NOBBAHKMNDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_PROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOBBAHKMNDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_PROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Proxy(::NOBBAHKMNDK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_MoveProxy = ::JPHCGLNOHHL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveProxy { static constexpr ::std::uintptr_t rva = 0xEC78E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveProxy"; using Fn = Fn_get_MoveProxy; };
    ::JPHCGLNOHHL* get_MoveProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_MOVEPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPHCGLNOHHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_MOVEPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultRotatePitch = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultRotatePitch { static constexpr ::std::uintptr_t rva = 0xEC78EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultRotatePitch"; using Fn = Fn_get_DefaultRotatePitch; };
    ::System::Single get_DefaultRotatePitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_DEFAULTROTATEPITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_DEFAULTROTATEPITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultRotatePitch = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DefaultRotatePitch { static constexpr ::std::uintptr_t rva = 0xEC78EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultRotatePitch"; using Fn = Fn_set_DefaultRotatePitch; };
    ::System::Void set_DefaultRotatePitch(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_DEFAULTROTATEPITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_DEFAULTROTATEPITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultRotateRollFlag = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultRotateRollFlag { static constexpr ::std::uintptr_t rva = 0xEC78ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultRotateRollFlag"; using Fn = Fn_get_DefaultRotateRollFlag; };
    ::System::Single get_DefaultRotateRollFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_DEFAULTROTATEROLLFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_GET_DEFAULTROTATEROLLFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultRotateRollFlag = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DefaultRotateRollFlag { static constexpr ::std::uintptr_t rva = 0xEC78EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultRotateRollFlag"; using Fn = Fn_set_DefaultRotateRollFlag; };
    ::System::Void set_DefaultRotateRollFlag(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_DEFAULTROTATEROLLFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCONTROLLER_SET_DEFAULTROTATEROLLFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTravelShipController) == 0x180, "MonoTravelShipController size mismatch");
static_assert(offsetof(MonoTravelShipController, Enable8Direction) == 0x18, "MonoTravelShipController.Enable8Direction offset mismatch");
static_assert(offsetof(MonoTravelShipController, VerticalInputLimit) == 0x1C, "MonoTravelShipController.VerticalInputLimit offset mismatch");
static_assert(offsetof(MonoTravelShipController, HorizontalInputLimit) == 0x20, "MonoTravelShipController.HorizontalInputLimit offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigationParams) == 0x24, "MonoTravelShipController.NavigationParams offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigationPreSteerAngle) == 0x2C, "MonoTravelShipController.NavigationPreSteerAngle offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigationPreSteerSpeedRatio) == 0x30, "MonoTravelShipController.NavigationPreSteerSpeedRatio offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigationPreSteerBeginWaitTime) == 0x34, "MonoTravelShipController.NavigationPreSteerBeginWaitTime offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigationPreSteerEndWaitTime) == 0x38, "MonoTravelShipController.NavigationPreSteerEndWaitTime offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigationRotateRollLimitAngle) == 0x3C, "MonoTravelShipController.NavigationRotateRollLimitAngle offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigationEventName) == 0x40, "MonoTravelShipController.NavigationEventName offset mismatch");
static_assert(offsetof(MonoTravelShipController, arriveAttachPoint) == 0x48, "MonoTravelShipController.arriveAttachPoint offset mismatch");
static_assert(offsetof(MonoTravelShipController, force) == 0x50, "MonoTravelShipController.force offset mismatch");
static_assert(offsetof(MonoTravelShipController, drag) == 0x54, "MonoTravelShipController.drag offset mismatch");
static_assert(offsetof(MonoTravelShipController, rigidbodyMaxRotPitch) == 0x58, "MonoTravelShipController.rigidbodyMaxRotPitch offset mismatch");
static_assert(offsetof(MonoTravelShipController, rigidbodyMoveSpeed) == 0x5C, "MonoTravelShipController.rigidbodyMoveSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, rigidbodyRotateSpeed) == 0x60, "MonoTravelShipController.rigidbodyRotateSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, rotateRollCurve) == 0x68, "MonoTravelShipController.rotateRollCurve offset mismatch");
static_assert(offsetof(MonoTravelShipController, recoverRollCurve) == 0x70, "MonoTravelShipController.recoverRollCurve offset mismatch");
static_assert(offsetof(MonoTravelShipController, maxRotateRollAngle) == 0x78, "MonoTravelShipController.maxRotateRollAngle offset mismatch");
static_assert(offsetof(MonoTravelShipController, rotateRollSpeed) == 0x7C, "MonoTravelShipController.rotateRollSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, recoverRollSpeed) == 0x80, "MonoTravelShipController.recoverRollSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, inputRollMapCurve) == 0x88, "MonoTravelShipController.inputRollMapCurve offset mismatch");
static_assert(offsetof(MonoTravelShipController, inputPitchMapCurve) == 0x90, "MonoTravelShipController.inputPitchMapCurve offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultEventName) == 0x98, "MonoTravelShipController.DefaultEventName offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultIdleRotYawSpeed) == 0xA0, "MonoTravelShipController.DefaultIdleRotYawSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultMoveRotYawSpeed) == 0xA4, "MonoTravelShipController.DefaultMoveRotYawSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultMaxRotPitch) == 0xA8, "MonoTravelShipController.DefaultMaxRotPitch offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultMaxRotPitchSpeed) == 0xAC, "MonoTravelShipController.DefaultMaxRotPitchSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultMaxRotPitchRecoverSpeed) == 0xB0, "MonoTravelShipController.DefaultMaxRotPitchRecoverSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultMaxRotPitchAccel) == 0xB4, "MonoTravelShipController.DefaultMaxRotPitchAccel offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultMaxRotPitchDecel) == 0xB8, "MonoTravelShipController.DefaultMaxRotPitchDecel offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultIdleMaxRotPitch) == 0xBC, "MonoTravelShipController.DefaultIdleMaxRotPitch offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultIdleMaxRotPitchSpeed) == 0xC0, "MonoTravelShipController.DefaultIdleMaxRotPitchSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultIdleMaxRotPitchRecoverSpeed) == 0xC4, "MonoTravelShipController.DefaultIdleMaxRotPitchRecoverSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultIdleMaxRotPitchAccel) == 0xC8, "MonoTravelShipController.DefaultIdleMaxRotPitchAccel offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultIdleMaxRotPitchDecel) == 0xCC, "MonoTravelShipController.DefaultIdleMaxRotPitchDecel offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultMoveAcceleration) == 0xD0, "MonoTravelShipController.DefaultMoveAcceleration offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultMoveDeceleration) == 0xD4, "MonoTravelShipController.DefaultMoveDeceleration offset mismatch");
static_assert(offsetof(MonoTravelShipController, DefaultMoveMaxSpeed) == 0xD8, "MonoTravelShipController.DefaultMoveMaxSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintRotYawSpeed) == 0xDC, "MonoTravelShipController.SprintRotYawSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintMaxRotPitch) == 0xE0, "MonoTravelShipController.SprintMaxRotPitch offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintMaxRotPitchSpeed) == 0xE4, "MonoTravelShipController.SprintMaxRotPitchSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintMaxRotPitchRecoverSpeed) == 0xE8, "MonoTravelShipController.SprintMaxRotPitchRecoverSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintMaxRotPitchAccel) == 0xEC, "MonoTravelShipController.SprintMaxRotPitchAccel offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintMaxRotPitchDecel) == 0xF0, "MonoTravelShipController.SprintMaxRotPitchDecel offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintMoveAcceleration) == 0xF4, "MonoTravelShipController.SprintMoveAcceleration offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintMoveDeceleration) == 0xF8, "MonoTravelShipController.SprintMoveDeceleration offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintMoveMaxSpeed) == 0xFC, "MonoTravelShipController.SprintMoveMaxSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintDuration) == 0x100, "MonoTravelShipController.SprintDuration offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintCooldownTime) == 0x104, "MonoTravelShipController.SprintCooldownTime offset mismatch");
static_assert(offsetof(MonoTravelShipController, SprintEventName) == 0x108, "MonoTravelShipController.SprintEventName offset mismatch");
static_assert(offsetof(MonoTravelShipController, PowerSprintMaxRotPitch) == 0x110, "MonoTravelShipController.PowerSprintMaxRotPitch offset mismatch");
static_assert(offsetof(MonoTravelShipController, PowerSprintMaxRotPitchSpeed) == 0x114, "MonoTravelShipController.PowerSprintMaxRotPitchSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, PowerSprintMaxRotPitchRecoverSpeed) == 0x118, "MonoTravelShipController.PowerSprintMaxRotPitchRecoverSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, PowerSprintMaxRotPitchAccel) == 0x11C, "MonoTravelShipController.PowerSprintMaxRotPitchAccel offset mismatch");
static_assert(offsetof(MonoTravelShipController, PowerSprintMaxRotPitchDecel) == 0x120, "MonoTravelShipController.PowerSprintMaxRotPitchDecel offset mismatch");
static_assert(offsetof(MonoTravelShipController, PowerSprintMoveAcceleration) == 0x124, "MonoTravelShipController.PowerSprintMoveAcceleration offset mismatch");
static_assert(offsetof(MonoTravelShipController, PowerSprintMoveDeceleration) == 0x128, "MonoTravelShipController.PowerSprintMoveDeceleration offset mismatch");
static_assert(offsetof(MonoTravelShipController, PowerSprintMoveMaxSpeed) == 0x12C, "MonoTravelShipController.PowerSprintMoveMaxSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, PowerSprintEventName) == 0x130, "MonoTravelShipController.PowerSprintEventName offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigateMaxRotPitch) == 0x138, "MonoTravelShipController.NavigateMaxRotPitch offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigateMaxRotPitchSpeed) == 0x13C, "MonoTravelShipController.NavigateMaxRotPitchSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigateMaxRotPitchRecoverSpeed) == 0x140, "MonoTravelShipController.NavigateMaxRotPitchRecoverSpeed offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigateMaxRotPitchAccel) == 0x144, "MonoTravelShipController.NavigateMaxRotPitchAccel offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigateMaxRotPitchDecel) == 0x148, "MonoTravelShipController.NavigateMaxRotPitchDecel offset mismatch");
static_assert(offsetof(MonoTravelShipController, NavigateFailEventName) == 0x150, "MonoTravelShipController.NavigateFailEventName offset mismatch");
static_assert(offsetof(MonoTravelShipController, m_MonoAvatar_k_u_BackingField) == 0x158, "MonoTravelShipController.m_MonoAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTravelShipController, m_EnableForce_k_u_BackingField) == 0x160, "MonoTravelShipController.m_EnableForce_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTravelShipController, m_Proxy_k_u_BackingField) == 0x168, "MonoTravelShipController.m_Proxy_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTravelShipController, m_DefaultRotatePitch_k_u_BackingField) == 0x170, "MonoTravelShipController.m_DefaultRotatePitch_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTravelShipController, m_DefaultRotateRollFlag_k_u_BackingField) == 0x174, "MonoTravelShipController.m_DefaultRotateRollFlag_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTravelShipController, LPHGKKIJBGL) == 0x178, "MonoTravelShipController.LPHGKKIJBGL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
