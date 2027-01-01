#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOCONTROLLABLEHAND_CTOR_OFFSET UNITYSDK_OFFSET(0xEB811E0)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB7F080)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xEB7F120)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xEB7F440)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_ONCOLLISIONSTAY_OFFSET UNITYSDK_OFFSET(0xEB803C0)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_KBMCJEKNNKI_OFFSET UNITYSDK_OFFSET(0xEB7FAF0)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEB80450)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_IGGCMDLNMDN_OFFSET UNITYSDK_OFFSET(0xEB7F4D0)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_NGMLEJAOFNC_OFFSET UNITYSDK_OFFSET(0xEB80610)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_ONSWITCHGESTURETYPE_OFFSET UNITYSDK_OFFSET(0xEB80700)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_ONBIND_OFFSET UNITYSDK_OFFSET(0xEB80790)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_ONUNBIND_OFFSET UNITYSDK_OFFSET(0xEB80920)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xEB80AA0)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_CBEGCIOKLFG_OFFSET UNITYSDK_OFFSET(0xEB80E90)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_GET_MAXRIGIDBODYROTPITCH_OFFSET UNITYSDK_OFFSET(0xEB81150)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_GET_MONOAVATAR_OFFSET UNITYSDK_OFFSET(0xEB81160)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_SET_MONOAVATAR_OFFSET UNITYSDK_OFFSET(0xEB81170)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_GET_ENABLEFORCE_OFFSET UNITYSDK_OFFSET(0xEB81180)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_SET_ENABLEFORCE_OFFSET UNITYSDK_OFFSET(0xEB81190)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_GET_PROXY_OFFSET UNITYSDK_OFFSET(0xEB811A0)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_SET_PROXY_OFFSET UNITYSDK_OFFSET(0xEB811B0)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_GET_DEFAULTROTATEPITCH_OFFSET UNITYSDK_OFFSET(0xEB811C0)
#define RPG_CLIENT_MONOCONTROLLABLEHAND_SET_DEFAULTROTATEPITCH_OFFSET UNITYSDK_OFFSET(0xEB811D0)

namespace RPG::Client {
namespace offsets {
struct MonoControllableHand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71928u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultColliderConfig = 0x18u;
    static constexpr ::std::size_t kField_forwardTiltConfig = 0x20u;
    static constexpr ::std::size_t kField_force = 0x28u;
    static constexpr ::std::size_t kField_drag = 0x2Cu;
    static constexpr ::std::size_t kField_ImpulseForce = 0x30u;
    static constexpr ::std::size_t kField_rigidbodyMaxRotPitch = 0x34u;
    static constexpr ::std::size_t kField_rigidbodyMoveSpeed = 0x38u;
    static constexpr ::std::size_t kField_rigidbodyRotateSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_collisionLimitAngle = 0x40u;
    static constexpr ::std::size_t kField_rigidbodyHitConfig = 0x48u;
    static constexpr ::std::size_t kField_rigidbodyAttackConfig = 0x50u;
    static constexpr ::std::size_t kField_rocketDitherDuration = 0x58u;
    static constexpr ::std::size_t kField_rocketColliderConfig = 0x60u;
    static constexpr ::std::size_t kField_catchPoint = 0x68u;
    static constexpr ::std::size_t kField_m_MonoAvatar_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_EnableForce_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_Proxy_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_DefaultRotatePitch_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_LPHGKKIJBGL = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB811E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB7F080u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xEB7F120u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0xEB7F440u;
    static constexpr ::std::uintptr_t kRva_OnCollisionStay = 0xEB803C0u;
    static constexpr ::std::uintptr_t kRva_KBMCJEKNNKI = 0xEB7FAF0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEB80450u;
    static constexpr ::std::uintptr_t kRva_IGGCMDLNMDN = 0xEB7F4D0u;
    static constexpr ::std::uintptr_t kRva_NGMLEJAOFNC = 0xEB80610u;
    static constexpr ::std::uintptr_t kRva_OnSwitchGestureType = 0xEB80700u;
    static constexpr ::std::uintptr_t kRva_OnBind = 0xEB80790u;
    static constexpr int kSlot_OnBind = 4;
    static constexpr ::std::uintptr_t kRva_OnUnbind = 0xEB80920u;
    static constexpr int kSlot_OnUnbind = 5;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xEB80AA0u;
    static constexpr int kSlot_OnUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CBEGCIOKLFG = 0xEB80E90u;
    static constexpr ::std::uintptr_t kRva_get_MaxRigidbodyRotPitch = 0xEB81150u;
    static constexpr int kSlot_get_MaxRigidbodyRotPitch = 11;
    static constexpr ::std::uintptr_t kRva_get_MonoAvatar = 0xEB81160u;
    static constexpr ::std::uintptr_t kRva_set_MonoAvatar = 0xEB81170u;
    static constexpr ::std::uintptr_t kRva_get_EnableForce = 0xEB81180u;
    static constexpr int kSlot_get_EnableForce = 7;
    static constexpr ::std::uintptr_t kRva_set_EnableForce = 0xEB81190u;
    static constexpr int kSlot_set_EnableForce = 8;
    static constexpr ::std::uintptr_t kRva_get_Proxy = 0xEB811A0u;
    static constexpr int kSlot_get_Proxy = 9;
    static constexpr ::std::uintptr_t kRva_set_Proxy = 0xEB811B0u;
    static constexpr int kSlot_set_Proxy = 10;
    static constexpr ::std::uintptr_t kRva_get_DefaultRotatePitch = 0xEB811C0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultRotatePitch = 0xEB811D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoControllableHand_TypeDefinitionIndex = 71928u;
#pragma pack(push, 1)
class MonoControllableHand : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::ColliderConfig* defaultColliderConfig; // 0x18
    ::RPG::Client::TiltCommonConfig* forwardTiltConfig; // 0x20
    ::System::Single force; // 0x28
    ::System::Single drag; // 0x2C
    ::System::Single ImpulseForce; // 0x30
    ::System::Single rigidbodyMaxRotPitch; // 0x34
    ::System::Single rigidbodyMoveSpeed; // 0x38
    ::System::Single rigidbodyRotateSpeed; // 0x3C
    ::System::Single collisionLimitAngle; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::AdventureHitConfig* rigidbodyHitConfig; // 0x48
    ::RPG::GameCore::AdventureAttackDetectShapeConfig* rigidbodyAttackConfig; // 0x50
    ::System::Single rocketDitherDuration; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::GameCore::ColliderConfig* rocketColliderConfig; // 0x60
    ::System::String* catchPoint; // 0x68
    ::RPG::Client::CharacterMonoAvatar* m_MonoAvatar_k_u_BackingField; // 0x70
    ::System::Boolean m_EnableForce_k_u_BackingField; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::NOBBAHKMNDK* m_Proxy_k_u_BackingField; // 0x80
    ::System::Single m_DefaultRotatePitch_k_u_BackingField; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::GHDOIPGECOG* LPHGKKIJBGL; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB811E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB7F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xEB7F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0xEB7F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionStay = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionStay { static constexpr ::std::uintptr_t rva = 0xEB803C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionStay"; using Fn = Fn_OnCollisionStay; };
    ::System::Void OnCollisionStay(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_ONCOLLISIONSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_ONCOLLISIONSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBMCJEKNNKI = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_KBMCJEKNNKI { static constexpr ::std::uintptr_t rva = 0xEB7FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBMCJEKNNKI"; using Fn = Fn_KBMCJEKNNKI; };
    ::System::Void KBMCJEKNNKI(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_KBMCJEKNNKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_KBMCJEKNNKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEB80450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGGCMDLNMDN = ::System::Boolean (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_IGGCMDLNMDN { static constexpr ::std::uintptr_t rva = 0xEB7F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGCMDLNMDN"; using Fn = Fn_IGGCMDLNMDN; };
    ::System::Boolean IGGCMDLNMDN(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_IGGCMDLNMDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_IGGCMDLNMDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGMLEJAOFNC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NGMLEJAOFNC { static constexpr ::std::uintptr_t rva = 0xEB80610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGMLEJAOFNC"; using Fn = Fn_NGMLEJAOFNC; };
    ::UnityEngine::Vector3 NGMLEJAOFNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_NGMLEJAOFNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_NGMLEJAOFNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSwitchGestureType = ::System::Void (*)(void*, ::RPG::GameCore::ESwitchHandGestureType, const ::MethodInfo*);
    struct Hook_OnSwitchGestureType { static constexpr ::std::uintptr_t rva = 0xEB80700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSwitchGestureType"; using Fn = Fn_OnSwitchGestureType; };
    ::System::Void OnSwitchGestureType(::RPG::GameCore::ESwitchHandGestureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_ONSWITCHGESTURETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ESwitchHandGestureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_ONSWITCHGESTURETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBind { static constexpr ::std::uintptr_t rva = 0xEB80790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBind"; using Fn = Fn_OnBind; };
    ::System::Void OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUnbind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnbind { static constexpr ::std::uintptr_t rva = 0xEB80920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUnbind"; using Fn = Fn_OnUnbind; };
    ::System::Void OnUnbind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_ONUNBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_ONUNBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnbind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xEB80AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CBEGCIOKLFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBEGCIOKLFG { static constexpr ::std::uintptr_t rva = 0xEB80E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBEGCIOKLFG"; using Fn = Fn_CBEGCIOKLFG; };
    ::System::Void CBEGCIOKLFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_CBEGCIOKLFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_CBEGCIOKLFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRigidbodyRotPitch = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRigidbodyRotPitch { static constexpr ::std::uintptr_t rva = 0xEB81150u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MaxRigidbodyRotPitch"; using Fn = Fn_get_MaxRigidbodyRotPitch; };
    ::System::Single get_MaxRigidbodyRotPitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_GET_MAXRIGIDBODYROTPITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_GET_MAXRIGIDBODYROTPITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_MaxRigidbodyRotPitch() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MonoAvatar = ::RPG::Client::CharacterMonoAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonoAvatar { static constexpr ::std::uintptr_t rva = 0xEB81160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonoAvatar"; using Fn = Fn_get_MonoAvatar; };
    ::RPG::Client::CharacterMonoAvatar* get_MonoAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_GET_MONOAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CharacterMonoAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_GET_MONOAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonoAvatar = ::System::Void (*)(void*, ::RPG::Client::CharacterMonoAvatar*, const ::MethodInfo*);
    struct Hook_set_MonoAvatar { static constexpr ::std::uintptr_t rva = 0xEB81170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonoAvatar"; using Fn = Fn_set_MonoAvatar; };
    ::System::Void set_MonoAvatar(::RPG::Client::CharacterMonoAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_SET_MONOAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterMonoAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_SET_MONOAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableForce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableForce { static constexpr ::std::uintptr_t rva = 0xEB81180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EnableForce"; using Fn = Fn_get_EnableForce; };
    ::System::Boolean get_EnableForce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_GET_ENABLEFORCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_GET_ENABLEFORCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_EnableForce() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_EnableForce = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableForce { static constexpr ::std::uintptr_t rva = 0xEB81190u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_EnableForce"; using Fn = Fn_set_EnableForce; };
    ::System::Void set_EnableForce(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_SET_ENABLEFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_SET_ENABLEFORCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EnableForce(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_Proxy = ::NOBBAHKMNDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proxy { static constexpr ::std::uintptr_t rva = 0xEB811A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Proxy"; using Fn = Fn_get_Proxy; };
    ::NOBBAHKMNDK* get_Proxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_GET_PROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOBBAHKMNDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_GET_PROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NOBBAHKMNDK* CallVirtual_get_Proxy() {
        return ::unitysdk::invoke_virtual<::NOBBAHKMNDK*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Proxy = ::System::Void (*)(void*, ::NOBBAHKMNDK*, const ::MethodInfo*);
    struct Hook_set_Proxy { static constexpr ::std::uintptr_t rva = 0xEB811B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_Proxy"; using Fn = Fn_set_Proxy; };
    ::System::Void set_Proxy(::NOBBAHKMNDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_SET_PROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOBBAHKMNDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_SET_PROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Proxy(::NOBBAHKMNDK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_DefaultRotatePitch = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultRotatePitch { static constexpr ::std::uintptr_t rva = 0xEB811C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultRotatePitch"; using Fn = Fn_get_DefaultRotatePitch; };
    ::System::Single get_DefaultRotatePitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_GET_DEFAULTROTATEPITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_GET_DEFAULTROTATEPITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultRotatePitch = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DefaultRotatePitch { static constexpr ::std::uintptr_t rva = 0xEB811D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultRotatePitch"; using Fn = Fn_set_DefaultRotatePitch; };
    ::System::Void set_DefaultRotatePitch(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCONTROLLABLEHAND_SET_DEFAULTROTATEPITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCONTROLLABLEHAND_SET_DEFAULTROTATEPITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoControllableHand) == 0x98, "MonoControllableHand size mismatch");
static_assert(offsetof(MonoControllableHand, defaultColliderConfig) == 0x18, "MonoControllableHand.defaultColliderConfig offset mismatch");
static_assert(offsetof(MonoControllableHand, forwardTiltConfig) == 0x20, "MonoControllableHand.forwardTiltConfig offset mismatch");
static_assert(offsetof(MonoControllableHand, force) == 0x28, "MonoControllableHand.force offset mismatch");
static_assert(offsetof(MonoControllableHand, drag) == 0x2C, "MonoControllableHand.drag offset mismatch");
static_assert(offsetof(MonoControllableHand, ImpulseForce) == 0x30, "MonoControllableHand.ImpulseForce offset mismatch");
static_assert(offsetof(MonoControllableHand, rigidbodyMaxRotPitch) == 0x34, "MonoControllableHand.rigidbodyMaxRotPitch offset mismatch");
static_assert(offsetof(MonoControllableHand, rigidbodyMoveSpeed) == 0x38, "MonoControllableHand.rigidbodyMoveSpeed offset mismatch");
static_assert(offsetof(MonoControllableHand, rigidbodyRotateSpeed) == 0x3C, "MonoControllableHand.rigidbodyRotateSpeed offset mismatch");
static_assert(offsetof(MonoControllableHand, collisionLimitAngle) == 0x40, "MonoControllableHand.collisionLimitAngle offset mismatch");
static_assert(offsetof(MonoControllableHand, rigidbodyHitConfig) == 0x48, "MonoControllableHand.rigidbodyHitConfig offset mismatch");
static_assert(offsetof(MonoControllableHand, rigidbodyAttackConfig) == 0x50, "MonoControllableHand.rigidbodyAttackConfig offset mismatch");
static_assert(offsetof(MonoControllableHand, rocketDitherDuration) == 0x58, "MonoControllableHand.rocketDitherDuration offset mismatch");
static_assert(offsetof(MonoControllableHand, rocketColliderConfig) == 0x60, "MonoControllableHand.rocketColliderConfig offset mismatch");
static_assert(offsetof(MonoControllableHand, catchPoint) == 0x68, "MonoControllableHand.catchPoint offset mismatch");
static_assert(offsetof(MonoControllableHand, m_MonoAvatar_k_u_BackingField) == 0x70, "MonoControllableHand.m_MonoAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoControllableHand, m_EnableForce_k_u_BackingField) == 0x78, "MonoControllableHand.m_EnableForce_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoControllableHand, m_Proxy_k_u_BackingField) == 0x80, "MonoControllableHand.m_Proxy_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoControllableHand, m_DefaultRotatePitch_k_u_BackingField) == 0x88, "MonoControllableHand.m_DefaultRotatePitch_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoControllableHand, LPHGKKIJBGL) == 0x90, "MonoControllableHand.LPHGKKIJBGL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
